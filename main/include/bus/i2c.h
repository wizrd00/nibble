#ifndef NIBBLE_BUS_I2C_H
#define NIBBLE_BUS_I2C_H

#include "types.h"

#define BUS_I2C_TIMEOUT pdMS_TO_TICKS(200)

struct i2c_handle_t {
	bool inited;
	int (*i2c_init)(int, int),
	int (*i2c_deinit)(void),
	int (*i2c_read)(uint8_t, uint8_t *, size_t, TickType_t),
	int (*i2c_write)(uint8_t, uint8_t *, size_t, TickType_t)
};

int bus_i2c_init(struct i2c_handle_t *);

int bus_i2c_deinit(struct i2c_handle_t *);

int bus_i2c_write(struct i2c_handle_t *, uint8_t, uint8_t *, size_t);

#endif
