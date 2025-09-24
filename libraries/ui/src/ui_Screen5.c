#include "ui.h"
#include <string.h>

lv_obj_t * ui_Screen5 = NULL;
lv_obj_t * ui_Image7 = NULL;
lv_obj_t * ui_Label7 = NULL;
lv_obj_t * ui_Bar4 = NULL;
// lv_obj_t * ui_Panel1 = NULL;
lv_obj_t * qr1 = NULL;
lv_obj_t * ui_Label8 = NULL;
// event funtions

// build funtions

void ui_Screen5_screen_init(void)
{
    ui_Screen5 = lv_obj_create(NULL);
    lv_obj_remove_flag(ui_Screen5, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

    ui_Image7 = lv_image_create(ui_Screen5);
    lv_image_set_src(ui_Image7, &ui_img_footerv1_png);
    lv_obj_set_width(ui_Image7, LV_SIZE_CONTENT);   /// 119
    lv_obj_set_height(ui_Image7, LV_SIZE_CONTENT);    /// 30
    lv_obj_set_x(ui_Image7, -133);
    lv_obj_set_y(ui_Image7, 69);
    lv_obj_set_align(ui_Image7, LV_ALIGN_CENTER);
    lv_obj_add_flag(ui_Image7, LV_OBJ_FLAG_CLICKABLE);     /// Flags
    lv_obj_remove_flag(ui_Image7, LV_OBJ_FLAG_SCROLLABLE);      /// Flags

    ui_Label7 = lv_label_create(ui_Screen5);
    lv_obj_set_width(ui_Label7, LV_SIZE_CONTENT);   /// 1
    lv_obj_set_height(ui_Label7, LV_SIZE_CONTENT);    /// 1
    lv_obj_set_x(ui_Label7, -98);
    lv_obj_set_y(ui_Label7, -15);
    lv_obj_set_align(ui_Label7, LV_ALIGN_CENTER);
    lv_label_set_text(ui_Label7, "Scan the QR code\nto get asset info");
    lv_obj_set_style_text_font(ui_Label7, &lv_font_montserrat_18, LV_PART_MAIN | LV_STATE_DEFAULT);

    ui_Bar4 = lv_bar_create(ui_Screen5);
    lv_bar_set_value(ui_Bar4, 77, LV_ANIM_OFF);
    lv_bar_set_start_value(ui_Bar4, 0, LV_ANIM_OFF);
    lv_obj_set_width(ui_Bar4, 39);
    lv_obj_set_height(ui_Bar4, 18);
    lv_obj_set_x(ui_Bar4, 162);
    lv_obj_set_y(ui_Bar4, -68);
    lv_obj_set_align(ui_Bar4, LV_ALIGN_CENTER);
    lv_obj_set_style_radius(ui_Bar4, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui_Bar4, lv_color_hex(0xFFFFFF), LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui_Bar4, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_image_src(ui_Bar4, &ui_img_btr_out_png, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui_Bar4, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui_Bar4, 4, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui_Bar4, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui_Bar4, 0, LV_PART_MAIN | LV_STATE_DEFAULT);

    lv_obj_set_style_radius(ui_Bar4, 0, LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui_Bar4, lv_color_hex(0xFFFFFF), LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui_Bar4, 0, LV_PART_INDICATOR | LV_STATE_DEFAULT);
    lv_obj_set_style_bg_image_src(ui_Bar4, &ui_img_btr_in_png, LV_PART_INDICATOR | LV_STATE_DEFAULT);

    //Compensating for LVGL9.1 draw crash with bar/slider max value when top-padding is nonzero and right-padding is 0
    if(lv_obj_get_style_pad_top(ui_Bar4, LV_PART_MAIN) > 0) lv_obj_set_style_pad_right(ui_Bar4,
                                                                                           lv_obj_get_style_pad_right(ui_Bar4, LV_PART_MAIN) + 1, LV_PART_MAIN);
    // ui_Panel1 = lv_obj_create(ui_Screen5);
    // lv_obj_set_width(ui_Panel1, 100);
    // lv_obj_set_height(ui_Panel1, 100);
    // lv_obj_set_x(ui_Panel1, 121);
    // lv_obj_set_y(ui_Panel1, 10);
    // lv_obj_set_align(ui_Panel1, LV_ALIGN_CENTER);
    // lv_obj_remove_flag(ui_Panel1, LV_OBJ_FLAG_SCROLLABLE);      /// Flags
    lv_color_t bg_color = lv_palette_lighten(LV_PALETTE_LIGHT_BLUE, 5);
    lv_color_t fg_color = lv_palette_darken(LV_PALETTE_BLUE, 4);

    qr1 = lv_qrcode_create(ui_Screen5);
    lv_qrcode_set_size(qr1, 100);
    lv_qrcode_set_dark_color(qr1, fg_color);
    lv_qrcode_set_light_color(qr1, bg_color);

    /*Set data*/
    const char * data = "https://lvgl.io";
    lv_qrcode_update(qr1, data, strlen(data));
    // lv_obj_center(qr1);
    lv_obj_set_x(qr1, 250);
    lv_obj_set_y(qr1, 45);

    /*Add a border with bg_color*/
    lv_obj_set_style_border_color(qr1, bg_color, 0);
    lv_obj_set_style_border_width(qr1, 5, 0);

    ui_Label8 = lv_label_create(ui_Screen5);
    lv_obj_set_width(ui_Label8, LV_SIZE_CONTENT);   /// 1
    lv_obj_set_height(ui_Label8, LV_SIZE_CONTENT);    /// 1
    lv_obj_set_x(ui_Label8, -78);
    lv_obj_set_y(ui_Label8, 26);
    lv_obj_set_align(ui_Label8, LV_ALIGN_CENTER);
    lv_label_set_text(ui_Label8, "Last scan at\n04:16 PM EST 23/04/2025");
    lv_obj_set_style_text_letter_space(ui_Label8, 1, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui_Label8, 0, LV_PART_MAIN | LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui_Label8, &lv_font_montserrat_14, LV_PART_MAIN | LV_STATE_DEFAULT);

}

void ui_Screen5_screen_destroy(void)
{
    if(ui_Screen5) lv_obj_del(ui_Screen5);

    // NULL screen variables
    ui_Screen5 = NULL;
    ui_Image7 = NULL;
    ui_Label7 = NULL;
    ui_Bar4 = NULL;
    // ui_Panel1 = NULL;
    qr1 = NULL;
    ui_Label8 = NULL;

}
