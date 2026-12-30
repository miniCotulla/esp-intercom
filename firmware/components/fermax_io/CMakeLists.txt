idf_component_register(
    SRCS "fermax_io.c" "fermax_relay.c"
    INCLUDE_DIRS "include"
    REQUIRES esp_driver_gpio
    PRIV_REQUIRES esp_timer log nvs_flash)
