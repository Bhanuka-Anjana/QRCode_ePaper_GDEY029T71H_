SET(SOURCES ui_Screen1.c
    ui_Screen2.c
    ui_Screen3.c
    ui_Screen4.c
    ui_Screen5.c
    ui_Screen6.c
    ui_Screen7.c
    ui_Screen8.c
    ui_Screen9.c
    ui.c
    ui_comp_hook.c
    ui_helpers.c
    ui_img_arrow_png.c
    ui_img_logo_png.c
    ui_img_footerv1_png.c
    ui_img_wifi_png.c
    ui_img_btr_out_png.c
    ui_img_btr_in_png.c
    ui_img_wifi2_png.c
    ui_img_clouderror_png.c
    ui_img_wifism_png.c
    ui_img_mobiledata_png.c
    ui_img_hostpot_png.c
    ui_img_cloudconnect_png.c)

add_library(ui ${SOURCES})
