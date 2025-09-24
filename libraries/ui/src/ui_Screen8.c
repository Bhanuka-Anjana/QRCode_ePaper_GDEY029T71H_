#include "ui.h"

lv_obj_t * ui_Screen8 = NULL;
lv_obj_t * ui_Image10 = NULL;
lv_obj_t * ui_Label12 = NULL;
lv_obj_t * ui_Image11 = NULL;
lv_obj_t * ui_Bar7 = NULL;
lv_obj_t * ui_Image12 = NULL;
// event funtions

// build funtions

void ui_Screen8_screen_init(void)
{
    ui_Screen8 = lv_obj_create(NULL);
    lv_obj_remove_flag(ui_Screen8, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

    ui_Image10 = lv_image_create(ui_Screen8);
    lv_image_set_src(ui_Image10, &ui_img_footerv1_png);
    lv_obj_set_width(ui_Image10, LV_SIZE_CONTENT);   /// 119
    lv_obj_set_height(ui_Image10, LV_SIZE_CONTENT);    /// 30
    lv_obj_set_x(ui_Image10, -133);
    lv_obj_set_y(ui_Image10, 69);
    lv_obj_set_align(ui_Image10, LV_ALIGN_CENTER);
    lv_obj_add_flag(ui_Image10, LV_OBJ_FLAG_CLICKABLE);     /// Flags
    lv_obj_remove_flag(ui_Image10, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

    ui_Label12 = lv_label_create(ui_Screen8);
    lv_obj_set_width(ui_Label12, LV_SIZE_CONTENT);   /// 1
    lv_obj_set_height(ui_Label12, LV_SIZE_CONTENT);    /// 1
    lv_obj_set_x(ui_Label12, -87);
    lv_obj_set_y(ui_Label12, 0);
    lv_obj_set_align(ui_Label12, LV_ALIGN_CENTER);
    lv_label_set_text(ui_Label12, "Connecting to cloud\nserver");
    lv_obj_set_style_text_font(ui_Label12, &lv_font_montserrat_18, LV_PART_MAIN | LV_STATE_DEFAULT);

    ui_Image11 = lv_image_create(ui_Screen8);
    lv_image_set_src(ui_Image11, &ui_img_cloudconnect_png);
    lv_obj_set_width(ui_Image11, LV_SIZE_CONTENT);   /// 60
    lv_obj_set_height(ui_Image11, LV_SIZE_CONTENT);    /// 60
    lv_obj_set_x(ui_Image11, 122);
    lv_obj_set_y(ui_Image11, 0);
    lv_obj_set_align(ui_Image11, LV_ALIGN_CENTER);
    lv_obj_add_flag(ui_Image11, LV_OBJ_FLAG_CLICKABLE);     /// Flags
    lv_obj_remove_flag(ui_Image11, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

    ui_Bar7 = lv_bar_create(ui_Screen8);
    lv_bar_set_value(ui_Bar7, 77, LV_ANIM_OFF);
    lv_bar_set_start_value(ui_Bar7, 0, LV_ANIM_OFF);
    lv_obj_set_width(ui_Bar7, 39);
    lv_obj_set_height(ui_Bar7, 18);
    lv_obj_set_x(ui_Bar7, 162);
    lv_obj_set_y(ui_Bar7, -68);
    lv_obj_set_align(ui_Bar7, LV_ALIGN_CENTER);
    lv_obj_set_style_radius(ui_Bar7, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui_Bar7, lv_color_hex(0xFFFFFF), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui_Bar7, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_image_src(ui_Bar7, &ui_img_btr_out_png, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui_Bar7, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui_Bar7, 4, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui_Bar7, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui_Bar7, 0, LV_PART_MAIN | LV_STATE_DEFAULT);

    lv_obj_set_style_radius(ui_Bar7, 0, LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui_Bar7, lv_color_hex(0xFFFFFF), LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui_Bar7, 0, LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_image_src(ui_Bar7, &ui_img_btr_in_png, LV_PART_INDICATOR | LV_STATE_DEFAULT);

    //Compensating for LVGL9.1 draw crash with bar/slider max value when top-padding is nonzero and right-padding is 0
    if(lv_obj_get_style_pad_top(ui_Bar7, LV_PART_MAIN) > 0) lv_obj_set_style_pad_right(ui_Bar7,
                                                                                           lv_obj_get_style_pad_right(ui_Bar7, LV_PART_MAIN) + 1, LV_PART_MAIN);
    ui_Image12 = lv_image_create(ui_Screen8);
    lv_image_set_src(ui_Image12, &ui_img_wifism_png);
    lv_obj_set_width(ui_Image12, LV_SIZE_CONTENT);   /// 20
    lv_obj_set_height(ui_Image12, LV_SIZE_CONTENT);    /// 20
    lv_obj_set_x(ui_Image12, 126);
    lv_obj_set_y(ui_Image12, -69);
    lv_obj_set_align(ui_Image12, LV_ALIGN_CENTER);
    lv_obj_add_flag(ui_Image12, LV_OBJ_FLAG_CLICKABLE);     /// Flags
    lv_obj_remove_flag(ui_Image12, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

}

void ui_Screen8_screen_destroy(void)
{
    if(ui_Screen8) lv_obj_del(ui_Screen8);

    // NULL screen variables
    ui_Screen8 = NULL;
    ui_Image10 = NULL;
    ui_Label12 = NULL;
    ui_Image11 = NULL;
    ui_Bar7 = NULL;
    ui_Image12 = NULL;

}
