#ifndef NIBBLE_PORT_ESP8266_I2C_H
#define NIBBLE_PORT_ESP8266_I2C_H

#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>

#include <freertos/FreeRTOS.h>
#include <driver/i2c.h>
#include "pins.h"

#define I2C_TIMEOUT pdMS_TO_TICKS(200)

int port_i2c_init(void);

int port_i2c_deinit(void);

int port_i2c_read(uint8_t, uint8_t *, size_t);

int port_i2c_write(uint8_t, uint8_t *, size_t);

#endif
