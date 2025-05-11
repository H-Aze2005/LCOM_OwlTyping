#include "video.h"

static void *video_mem;
static void *double_buffer;
static vbe_mode_info_t vmi; // Video Mode Info

unsigned int x_resolution;
unsigned int y_resolution;
unsigned int bytes_pixel;
unsigned int vram_size;

// Start Graphics Mode
int video_init(uint16_t mode) {
    // Get info about mode
    vbe_get_mode_info(mode, &vmi);

    x_resolution = vmi.XResolution;
    y_resolution = vmi.YResolution;
    bytes_pixel = (vmi.BitsPerPixel + 7) / 8;

    struct minix_mem_range mr;
    unsigned int vram_base = vmi.PhysBasePtr;  /* VRAM's physical address */
    vram_size = x_resolution * y_resolution * bytes_pixel; /* VRAM's size */
    int r;

    mr.mr_base = (phys_bytes) vram_base;	
    mr.mr_limit = mr.mr_base + vram_size;  

    if (OK != (r = sys_privctl(SELF, SYS_PRIV_ADD_MEM, &mr)))
        panic("sys_privctl (ADD_MEM) failed: %d\n", r);

    /* Map memory */
    video_mem = vm_map_phys(SELF, (void *)mr.mr_base, vram_size);

    if (video_mem == MAP_FAILED) panic("couldn't map video memory");

    double_buffer = malloc(vram_size);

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
    if (x > x_resolution || y > y_resolution) return 1;

    uint8_t* pixel_addr = (uint8_t*)double_buffer + ((y * x_resolution + x) * bytes_pixel);

    // Paint pixel
    memcpy(pixel_addr, &color, bytes_pixel);

    return 0;
}

// Paint the entire screen the same color
int fill_screen(uint32_t color) {
    for (uint16_t x = 0; x < x_resolution; x++) {
        for (uint16_t y = 0; y < y_resolution; y++) {
            if (fill_pixel(x, y, color) != 0) return 1;
        }
    }
    return 0;
}

// Draw xpm image on screen
int draw_xpm(xpm_map_t xpm, uint16_t x, uint16_t y) {

  xpm_image_t img;
  
  uint32_t *colors = (uint32_t *) xpm_load(xpm, XPM_8_8_8_8, &img);

  if (img.width + x > x_resolution || img.height + y > y_resolution) return 1; // Check if image fits screen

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

// Draw in the screen the content of the buffer
void draw_buffer() {
    memcpy(video_mem, double_buffer, vram_size);
}
