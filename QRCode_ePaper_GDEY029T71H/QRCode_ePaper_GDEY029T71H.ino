#include <GxEPD2_BW.h>
#include <lvgl.h>
#include "ui.h"

// These were used with an ESP32-WROOM-32D
#define CS_PIN A17
#define DC_PIN A16
#define RESET_PIN A15
#define BUSY_PIN A14

GxEPD2_290_GDEY029T71H configuration(CS_PIN, DC_PIN, RESET_PIN, BUSY_PIN);
GxEPD2_BW<GxEPD2_290_GDEY029T71H, GxEPD2_290_GDEY029T71H::HEIGHT> display(configuration);

#define EPD_WIDTH   384 
#define EPD_HEIGHT  168
#define EPD_ARRAY  EPD_WIDTH*EPD_HEIGHT/8 
#define TFT_ROTATION  LV_DISPLAY_ROTATION_0

/*LVGL draw into this buffer, 1/10 screen size usually works well. The size is in bytes*/
lv_color_t * draw_buf;
lv_obj_t *label;
uint8_t * draw_buf8;
uint32_t current_screen = 0;
uint32_t last_update = 0;

#if LV_USE_LOG != 0
void my_print( lv_log_level_t level, const char * buf )
{
    LV_UNUSED(level);
    Serial.println(buf);
    Serial.flush();
}
#endif

/* LVGL calls it when a rendered image needs to copied to the display*/
void my_disp_flush( lv_display_t *disp, const lv_area_t *area, uint8_t * px_map)
{
    /*Copy `px map` to the `area`*/

    /*For example ("my_..." functions needs to be implemented by you)
    uint32_t w = lv_area_get_width(area);
    uint32_t h = lv_area_get_height(area);

    my_set_window(area->x1, area->y1, w, h);
    my_draw_bitmaps(px_map, w * h);
     */

    uint8_t * px = px_map+8; //
    uint16_t x = area->x1;
    uint16_t y = area->y1;
    uint16_t w = lv_area_get_width(area);
    uint16_t h = lv_area_get_height(area);

    // copy the pixel map to the display buffer
    memcpy(draw_buf8, px, EPD_ARRAY * sizeof(uint8_t));

    // if(w== EPD_WIDTH && h == EPD_HEIGHT) {
    //     // full screen update
    //     display.setFullWindow();
    // } else {
        // partial update
        display.setPartialWindow(x, y, w, h);
    // }
    display.setRotation(1);
    display.firstPage();
    do {
      display.fillScreen(GxEPD_WHITE);
      // display.drawInvertedBitmap(int16_t x, int16_t y, const uint8_t *bitmap, int16_t w, int16_t h, uint16_t color)
      display.drawInvertedBitmap(x, y, draw_buf8, w, h, GxEPD_BLACK);
    } while (display.nextPage());

    /*Call it to tell LVGL you are ready*/
    lv_display_flush_ready(disp);
}

static uint32_t my_tick(void)
{
    return millis();
}

void setup() {
  String LVGL_Arduino = "Hello Arduino! ";
  LVGL_Arduino += String('V') + lv_version_major() + "." + lv_version_minor() + "." + lv_version_patch();

  // Initialize the display
  Serial.begin(115200);
  display.init();
  display.clearScreen();

  Serial.println( LVGL_Arduino );

  lv_init();

  /*Set a tick source so that LVGL will know how much time elapsed. */
  lv_tick_set_cb(my_tick);

  /* register print function for debugging */
#if LV_USE_LOG != 0
  lv_log_register_print_cb( my_print );
#endif

  draw_buf = (lv_color_t *)malloc(EPD_ARRAY*sizeof(lv_color_t));
  if (draw_buf == NULL) {
    Serial.println("Failed to allocate memory for one-bit pixel map");
    return;
  }

  draw_buf8 = (uint8_t *)malloc(EPD_ARRAY*sizeof(uint8_t));
  if (draw_buf8 == NULL) {
    Serial.println("Failed to allocate memory for one-bit pixel map");
    free(draw_buf);
    return;
  }

  lv_display_t * disp;

  /*Else create a display yourself*/
  disp = lv_display_create(EPD_WIDTH, EPD_HEIGHT);
  lv_display_set_flush_cb(disp, my_disp_flush);
  lv_display_set_buffers(disp, draw_buf, NULL, EPD_ARRAY*sizeof(lv_color_t), LV_DISPLAY_RENDER_MODE_PARTIAL);

  ui_init();
}

void loop() {
  // Nothing to do here, LVGL handles the display updates
  lv_task_handler(); // Call this periodically to handle LVGL tasks
  delay(5); // Adjust the delay as needed for your application

  if(millis() - last_update > 5000) { // Update every second
    last_update = millis();
    current_screen = (current_screen % 9) + 1; // Cycle through screens 1 to 9
  }

  switch(current_screen) {
    case 1:
      // move to screen 1 from screen 8
      _ui_screen_change(&ui_Screen9, LV_SCR_LOAD_ANIM_NONE, 500, 0, &ui_Screen1_screen_init);
      break;
    case 2:
      // move to screen 2 from screen 1
      _ui_screen_change(&ui_Screen1, LV_SCR_LOAD_ANIM_NONE, 500, 0, &ui_Screen2_screen_init);
      break;
    case 3:
      // move to screen 3 from screen 2
      _ui_screen_change(&ui_Screen2, LV_SCR_LOAD_ANIM_NONE, 500, 0, &ui_Screen3_screen_init);
      break;
    case 4:
      // move to screen 4 from screen 3
      _ui_screen_change(&ui_Screen3, LV_SCR_LOAD_ANIM_NONE, 500, 0, &ui_Screen4_screen_init);
      break;
    case 5:
      // move to screen 5 from screen 4
      _ui_screen_change(&ui_Screen4, LV_SCR_LOAD_ANIM_NONE, 500, 0, &ui_Screen5_screen_init);
      break;
    case 6:
      // move to screen 6 from screen 5
      _ui_screen_change(&ui_Screen5, LV_SCR_LOAD_ANIM_NONE, 500, 0, &ui_Screen6_screen_init);
      break;
    case 7:
      // move to screen 7 from screen 6
      _ui_screen_change(&ui_Screen6, LV_SCR_LOAD_ANIM_NONE, 500, 0, &ui_Screen7_screen_init);
      break;
    case 8:
      // move to screen 8 from screen 7
      _ui_screen_change(&ui_Screen7, LV_SCR_LOAD_ANIM_NONE, 500, 0, &ui_Screen8_screen_init);
      break;
    case 9:
      // move to screen 8 from screen 7
      _ui_screen_change(&ui_Screen8, LV_SCR_LOAD_ANIM_NONE, 500, 0, &ui_Screen9_screen_init);
      break;
  }
}
