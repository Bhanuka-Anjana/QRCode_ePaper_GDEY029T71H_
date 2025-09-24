#include "ui.h"
#include <string.h>

lv_obj_t * ui_Screen6 = NULL;
lv_obj_t * ui_footerImg = NULL;
lv_obj_t * ui_Label9 = NULL;
lv_obj_t * ui_Bar5 = NULL;
// lv_obj_t * ui_Panel2 = NULL;
lv_obj_t * qr2 = NULL;
lv_obj_t * ui_Label10 = NULL;
lv_obj_t * ui_wifiIsmImg = NULL;
lv_obj_t * ui_mobileDataImg = NULL;
// event funtions


void ui_Screen6_screen_init(void)
{
    ui_Screen6 = lv_obj_create(NULL);
    lv_obj_remove_flag(ui_Screen6, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

    ui_footerImg = lv_image_create(ui_Screen6);
    lv_image_set_src(ui_footerImg, &ui_img_footerv1_png);
    lv_obj_set_width(ui_footerImg, LV_SIZE_CONTENT);   /// 119
    lv_obj_set_height(ui_footerImg, LV_SIZE_CONTENT);    /// 30
    lv_obj_set_x(ui_footerImg, -133);
    lv_obj_set_y(ui_footerImg, 69);
    lv_obj_set_align(ui_footerImg, LV_ALIGN_CENTER);
    lv_obj_add_flag(ui_footerImg, LV_OBJ_FLAG_CLICKABLE);     /// Flags
    lv_obj_remove_flag(ui_footerImg, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

    ui_Label9 = lv_label_create(ui_Screen6);
    lv_obj_set_width(ui_Label9, LV_SIZE_CONTENT);   /// 1
    lv_obj_set_height(ui_Label9, LV_SIZE_CONTENT);    /// 1
    lv_obj_set_x(ui_Label9, -102);
    lv_obj_set_y(ui_Label9, -15);
    lv_obj_set_align(ui_Label9, LV_ALIGN_CENTER);
    lv_label_set_text(ui_Label9, "Scan QR code to\nproceed");
    lv_obj_set_style_text_font(ui_Label9, &lv_font_montserrat_18, LV_PART_MAIN | LV_STATE_DEFAULT);

    ui_Bar5 = lv_bar_create(ui_Screen6);
    lv_bar_set_value(ui_Bar5, 77, LV_ANIM_OFF);
    lv_bar_set_start_value(ui_Bar5, 0, LV_ANIM_OFF);
    lv_obj_set_width(ui_Bar5, 39);
    lv_obj_set_height(ui_Bar5, 18);
    lv_obj_set_x(ui_Bar5, 162);
    lv_obj_set_y(ui_Bar5, -68);
    lv_obj_set_align(ui_Bar5, LV_ALIGN_CENTER);
    lv_obj_set_style_radius(ui_Bar5, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui_Bar5, lv_color_hex(0xFFFFFF), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui_Bar5, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_image_src(ui_Bar5, &ui_img_btr_out_png, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui_Bar5, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui_Bar5, 4, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui_Bar5, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui_Bar5, 0, LV_PART_MAIN | LV_STATE_DEFAULT);

    lv_obj_set_style_radius(ui_Bar5, 0, LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui_Bar5, lv_color_hex(0xFFFFFF), LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui_Bar5, 0, LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_image_src(ui_Bar5, &ui_img_btr_in_png, LV_PART_INDICATOR | LV_STATE_DEFAULT);

    //Compensating for LVGL9.1 draw crash with bar/slider max value when top-padding is nonzero and right-padding is 0
    if(lv_obj_get_style_pad_top(ui_Bar5, LV_PART_MAIN) > 0) lv_obj_set_style_pad_right(ui_Bar5,
                                                                                           lv_obj_get_style_pad_right(ui_Bar5, LV_PART_MAIN) + 1, LV_PART_MAIN);
    // ui_Panel2 = lv_obj_create(ui_Screen6);
    // lv_obj_set_width(ui_Panel2, 100);
    // lv_obj_set_height(ui_Panel2, 100);
    // lv_obj_set_x(ui_Panel2, 121);
    // lv_obj_set_y(ui_Panel2, 10);
    // lv_obj_set_align(ui_Panel2, LV_ALIGN_CENTER);
    // lv_obj_remove_flag(ui_Panel2, LV_OBJ_FLAG_SCROLLABLE);      /// Flags
    lv_color_t bg_color = lv_palette_lighten(LV_PALETTE_LIGHT_BLUE, 5);
    lv_color_t fg_color = lv_palette_darken(LV_PALETTE_BLUE, 4);

    qr2 = lv_qrcode_create(ui_Screen6);
    lv_qrcode_set_size(qr2, 100);
    lv_qrcode_set_dark_color(qr2, fg_color);
    lv_qrcode_set_light_color(qr2, bg_color);

    /*Set data*/
    const char * data = "https://lvgl.io";
    lv_qrcode_update(qr2, data, strlen(data));
    // lv_obj_center(qr1);
    lv_obj_set_x(qr2, 250);
    lv_obj_set_y(qr2, 45);

    /*Add a border with bg_color*/
    lv_obj_set_style_border_color(qr2, bg_color, 0);
    lv_obj_set_style_border_width(qr2, 5, 0);

    ui_Label10 = lv_label_create(ui_Screen6);
    lv_obj_set_width(ui_Label10, LV_SIZE_CONTENT);   /// 1
    lv_obj_set_height(ui_Label10, LV_SIZE_CONTENT);    /// 1
    lv_obj_set_x(ui_Label10, -78);
    lv_obj_set_y(ui_Label10, 26);
    lv_obj_set_align(ui_Label10, LV_ALIGN_CENTER);
    lv_label_set_text(ui_Label10, "Code received at\n04:16 PM EST 23/04/2025");
    lv_obj_set_style_text_letter_space(ui_Label10, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui_Label10, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui_Label10, &lv_font_montserrat_14, LV_PART_MAIN | LV_STATE_DEFAULT);

    ui_wifiIsmImg = lv_image_create(ui_Screen6);
    lv_image_set_src(ui_wifiIsmImg, &ui_img_wifism_png);
    lv_obj_set_width(ui_wifiIsmImg, LV_SIZE_CONTENT);   /// 20
    lv_obj_set_height(ui_wifiIsmImg, LV_SIZE_CONTENT);    /// 20
    lv_obj_set_x(ui_wifiIsmImg, 126);
    lv_obj_set_y(ui_wifiIsmImg, -69);
    lv_obj_set_align(ui_wifiIsmImg, LV_ALIGN_CENTER);
    lv_obj_add_flag(ui_wifiIsmImg, LV_OBJ_FLAG_CLICKABLE);     /// Flags
    lv_obj_remove_flag(ui_wifiIsmImg, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

    ui_mobileDataImg = lv_image_create(ui_Screen6);
    lv_image_set_src(ui_mobileDataImg, &ui_img_mobiledata_png);
    lv_obj_set_width(ui_mobileDataImg, LV_SIZE_CONTENT);   /// 17
    lv_obj_set_height(ui_mobileDataImg, LV_SIZE_CONTENT);    /// 17
    lv_obj_set_x(ui_mobileDataImg, 97);
    lv_obj_set_y(ui_mobileDataImg, -68);
    lv_obj_set_align(ui_mobileDataImg, LV_ALIGN_CENTER);
    lv_obj_add_flag(ui_mobileDataImg, LV_OBJ_FLAG_CLICKABLE);     /// Flags
    lv_obj_remove_flag(ui_mobileDataImg, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

}

void ui_Screen6_screen_destroy(void)
{
    if(ui_Screen6) lv_obj_del(ui_Screen6);

    // NULL screen variables
    ui_Screen6 = NULL;
    ui_footerImg = NULL;
    ui_Label9 = NULL;
    ui_Bar5 = NULL;
    // ui_Panel2 = NULL;
    qr2 = NULL;
    ui_Label10 = NULL;
    ui_wifiIsmImg = NULL;
    ui_mobileDataImg = NULL;

}
