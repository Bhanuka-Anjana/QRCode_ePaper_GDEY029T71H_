#include "ui.h"

lv_obj_t * ui_Screen7 = NULL;
lv_obj_t * ui_Image8 = NULL;
lv_obj_t * ui_Label11 = NULL;
lv_obj_t * ui_Image9 = NULL;
lv_obj_t * ui_Bar6 = NULL;
// event funtions

// build funtions

void ui_Screen7_screen_init(void)
{
    ui_Screen7 = lv_obj_create(NULL);
    lv_obj_remove_flag(ui_Screen7, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

    ui_Image8 = lv_image_create(ui_Screen7);
    lv_image_set_src(ui_Image8, &ui_img_footerv1_png);
    lv_obj_set_width(ui_Image8, LV_SIZE_CONTENT);   /// 119
    lv_obj_set_height(ui_Image8, LV_SIZE_CONTENT);    /// 30
    lv_obj_set_x(ui_Image8, -133);
    lv_obj_set_y(ui_Image8, 69);
    lv_obj_set_align(ui_Image8, LV_ALIGN_CENTER);
    lv_obj_add_flag(ui_Image8, LV_OBJ_FLAG_CLICKABLE);     /// Flags
    lv_obj_remove_flag(ui_Image8, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

    ui_Label11 = lv_label_create(ui_Screen7);
    lv_obj_set_width(ui_Label11, LV_SIZE_CONTENT);   /// 1
    lv_obj_set_height(ui_Label11, LV_SIZE_CONTENT);    /// 1
    lv_obj_set_x(ui_Label11, -88);
    lv_obj_set_y(ui_Label11, 0);
    lv_obj_set_align(ui_Label11, LV_ALIGN_CENTER);
    lv_label_set_text(ui_Label11, "Turn on mobile WiFi\nhotspot");
    lv_obj_set_style_text_font(ui_Label11, &lv_font_montserrat_18, LV_PART_MAIN | LV_STATE_DEFAULT);

    ui_Image9 = lv_image_create(ui_Screen7);
    lv_image_set_src(ui_Image9, &ui_img_hostpot_png);
    lv_obj_set_width(ui_Image9, LV_SIZE_CONTENT);   /// 60
    lv_obj_set_height(ui_Image9, LV_SIZE_CONTENT);    /// 60
    lv_obj_set_x(ui_Image9, 122);
    lv_obj_set_y(ui_Image9, 0);
    lv_obj_set_align(ui_Image9, LV_ALIGN_CENTER);
    lv_obj_add_flag(ui_Image9, LV_OBJ_FLAG_CLICKABLE);     /// Flags
    lv_obj_remove_flag(ui_Image9, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

    ui_Bar6 = lv_bar_create(ui_Screen7);
    lv_bar_set_value(ui_Bar6, 77, LV_ANIM_OFF);
    lv_bar_set_start_value(ui_Bar6, 0, LV_ANIM_OFF);
    lv_obj_set_width(ui_Bar6, 39);
    lv_obj_set_height(ui_Bar6, 18);
    lv_obj_set_x(ui_Bar6, 162);
    lv_obj_set_y(ui_Bar6, -68);
    lv_obj_set_align(ui_Bar6, LV_ALIGN_CENTER);
    lv_obj_set_style_radius(ui_Bar6, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui_Bar6, lv_color_hex(0xFFFFFF), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui_Bar6, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_image_src(ui_Bar6, &ui_img_btr_out_png, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui_Bar6, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui_Bar6, 4, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui_Bar6, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui_Bar6, 0, LV_PART_MAIN | LV_STATE_DEFAULT);

    lv_obj_set_style_radius(ui_Bar6, 0, LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui_Bar6, lv_color_hex(0xFFFFFF), LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui_Bar6, 0, LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_image_src(ui_Bar6, &ui_img_btr_in_png, LV_PART_INDICATOR | LV_STATE_DEFAULT);

    //Compensating for LVGL9.1 draw crash with bar/slider max value when top-padding is nonzero and right-padding is 0
    if(lv_obj_get_style_pad_top(ui_Bar6, LV_PART_MAIN) > 0) lv_obj_set_style_pad_right(ui_Bar6,
                                                                                           lv_obj_get_style_pad_right(ui_Bar6, LV_PART_MAIN) + 1, LV_PART_MAIN);

}

void ui_Screen7_screen_destroy(void)
{
    if(ui_Screen7) lv_obj_del(ui_Screen7);

    // NULL screen variables
    ui_Screen7 = NULL;
    ui_Image8 = NULL;
    ui_Label11 = NULL;
    ui_Image9 = NULL;
    ui_Bar6 = NULL;

}
