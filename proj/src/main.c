#include <stdio.h>
#include <lcom/lcf.h>
#include "drivers/video.h"

// Main Loop code
int (proj_main_loop)(int argc, char* argv[]) {

    if (video_init(0x105) != 0) return 1;

    sleep(2);

    vg_exit();

    return 0;
}

int main(int argc, char* argv[]) {

    lcf_set_language("EN-US");
    lcf_trace_calls("/home/lcom/labs/proj/trace.txt");
    lcf_log_output("/home/lcom/labs/proj/output.txt");
  
    if (lcf_start(argc, argv)) return 1;
  
    lcf_cleanup();
  
    return 0;
}
