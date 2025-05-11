#include "video.h"

static void *video_mem;
static vbe_mode_info_t vmi; // Video Mode Info

// Start Graphics Mode
int video_init(uint16_t mode) {
    // Get info about mode
    vbe_get_mode_info(mode, &vmi);

    struct minix_mem_range mr;
    unsigned int vram_base = vmi.PhysBasePtr;  /* VRAM's physical addresss */
    unsigned int vram_size = vmi.XResolution * vmi.YResolution * ((vmi.BitsPerPixel + 7) / 8); /* VRAM's size, but you can use the frame-buffer size, instead */
    int r;

    mr.mr_base = (phys_bytes) vram_base;	
    mr.mr_limit = mr.mr_base + vram_size;  

    if (OK != (r = sys_privctl(SELF, SYS_PRIV_ADD_MEM, &mr)))
        panic("sys_privctl (ADD_MEM) failed: %d\n", r);

    /* Map memory */
    video_mem = vm_map_phys(SELF, (void *)mr.mr_base, vram_size);

    if (video_mem == MAP_FAILED) panic("couldn't map video memory");

    // Set video mode
    reg86_t reg86;
    memset(&reg86, 0, sizeof(reg86));

    reg86.ax = 0x4F02;
    reg86.bx = (1<<14) | mode;
    reg86.intno = 0x10;

    if (sys_int86(&reg86) != OK) return 1;

    return 0;
}

int fill_pixel(uint16_t x, uint16_t y, uint32_t color) {
    // Check if pixel position is valid
    if (x > vmi.XResolution || y > vmi.YResolution) return 1;

    int bytes_pixel = (vmi.BitsPerPixel + 7) / 8;
    uint8_t* pixel_addr = (uint8_t*)video_mem + ((y * vmi.XResolution + x) * bytes_pixel);

    // Paint pixel
    memcpy(pixel_addr, &color, bytes_pixel);

    return 0;
}

// Paint the entire screen the same color
int fill_screen(uint32_t color) {
    for (uint16_t x = 0; x < vmi.XResolution; x++) {
        for (uint16_t y = 0; y < vmi.YResolution; y++) {
            if (fill_pixel(x, y, color) != 0) return 1;
        }
    }
    return 0;
}

// Draw xpm image on screen
int draw_xpm(xpm_map_t xpm, uint16_t x, uint16_t y) {

  xpm_image_t img;
  
  uint32_t *colors = (uint32_t *) xpm_load(xpm, XPM_8_8_8_8, &img);

  if (img.width + x > vmi.XResolution || img.height + y > vmi.YResolution) return 1; // Check if image fits screen

  for (int row = 0; row < img.height; row++) {
        for (int col = 0; col < img.width; col++) {
            // Skip transparent pixels
            if ((*colors >> 24) != 0xFF) {
                fill_pixel(col + x, row + y, *colors);
            }
            colors++; // Move to next color
        }
  }

  return 0;
}
