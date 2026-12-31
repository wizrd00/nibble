#ifndef NIBBLE_SSD1306_H
#define NIBBLE_SSD1306_H

#include <stdlib.h>
#include <string.h>

#define SSD1306_LENGTH_SIZE 0x80
#define SSD1306_WIDTH_SIZE 0x40
#define SSD1306_PAGE_LENGTH_SIZE 0x80
#define SSD1306_PAGE_WIDTH_SIZE 0x08
#define SSD1306_PAGE_COUNT 0x08
#define SSD1306_START_PAGE 0x00
#define SSD1306_END_PAGE 0x07
#define SSD1306_COLUMN_COUNT 0x80
#define SSD1306_START_COLUMN 0x00
#define SSD1306_END_COLUMN 0x7f

#define SSD1306_ADDRESS 0x3c

#define SSD1306_CONTROL_DATA 0x00
#define SSD1306_CONTROL_CMD 0x80

#define SSD1306_CMD_NULL 0xe3

#define SSD1306_CMD_MULTIPLEX_RATIO 0xa8
#define SSD1306_CMD_MIN_MULTIPLEX_RATIO 0x0f
#define SSD1306_CMD_MAX_MULTIPLEX_RATIO 0x3f

#define SSD1306_CMD_ADDRESSING_MODE 0x20
#define SSD1306_CMD_HORIZONTAL_ADDRESSING_MODE 0x00

#define SSD1306_CMD_SEG_REMAP_OFF 0xa0
#define SSD1306_CMD_SEG_REMAP_ON 0xa1
#define SSD1306_CMD_COM_HARDWARE_CONFIG 0xda
#define SSD1306_CMD_COM_REMAP_OFF 0x32
#define SSD1306_CMD_COM_REMAP_ON 0x12

#define SSD1306_CMD_CONTRAST_SETTING 0x81
#define SSD1306_CMD_MIN_CONTRAST 0x01
#define SSD1306_CMD_MAX_CONTRAST 0xff

#define SSD1306_CMD_ENTIRE_DISPLAY_ON_WITH_RAM 0xa4
#define SSD1306_CMD_ENTIRE_DISPLAY_ON_WITHOUT_RAM 0xa5
#define SSD1306_CMD_DISPLAY_NORMAL 0xa6
#define SSD1306_CMD_DISPLAY_INVERSE 0xa7
#define SSD1306_CMD_DISPLAY_OFF 0xae
#define SSD1306_CMD_DISPLAY_ON 0xaf

#define SSD1306_CMD_SET_COLUMN 0x21
#define SSD1306_CMD_SET_PAGE 0x22

#define SSD1306_CMD_PUMP_CHARGE_SETTING 0x8d
#define SSD1306_CMD_PUMP_CHARGE_ON 0x14
#define SSD1306_CMD_PUMP_CHARGE_OFF 0x10

#define CONFIG_CMD_SIZE 0x0e
#define DISPLAY_ON_CMD_SIZE 0x02
#define DISPLAY_OFF_CMD_SIZE 0x02
#define SET_CONTRAST_CMD_SIZE 0x03
#define DISPLAY_CMD_SIZE 0x07

#define PAGE_COUNT(start, end) (end - start + 1)
#define PAGE_LENGTH(start, end) (end - start + 1)

struct ssd1306_handle_t {
	int (*i2c_init)(void),
	int (*i2c_deinit)(void),
	int (*i2c_write)(void),
	int (*i2c_read)(void)
};

int ssd1306_driver_init(struct ssd1306_handle_t *);

int ssd1306_driver_setup(struct ssd1306_handle_t *);

int ssd1306_driver_setdown(struct ssd1306_handle_t *);

int ssd1306_driver_config(struct ssd1306_handle_t *);

int ssd1306_driver_display_on(struct ssd1306_handle_t *);

int ssd1306_driver_display_off(struct ssd1306_handle_t *);

int ssd1306_driver_sleep(struct ssd1306_handle_t *);

int ssd1306_driver_set_contrast(struct ssd1306_handle_t *);

int ssd1306_driver_display(struct ssd1306_handle_t *);

#endif
