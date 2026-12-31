#include "bus/i2c.h"

int bus_i2c_init(struct i2c_handle_t *handle)
{
	if (handle->i2c_init(NIBBLE_PIN_I2C_SDA, NIBBLE_PIN_I2C_SCL))
		return ERR_BUS_I2C_INIT_FAILED;
	handle->inited = true;
	return 0;
}

int bus_i2c_deinit(struct i2c_handle_t *handle)
{
	if (handle->i2c_deinit())
		return ERR_BUS_I2C_DEINIT_FAILED;
	handle->inited = false;
	return 0;
}

int bus_i2c_write(struct i2c_handle_t *handle, uint8_t addr_rw, uint8_t *data,
    size_t len)
{
	if (data == NULL)
		return ERR_BUS_I2C_NULL_DATA;
	int ret = handle->i2c_write(addr_rw, data, len, BUS_I2C_TIMEOUT);
	switch (ret) {
	case 0 :
		break;
	case 1 :
		return ERR_BUS_I2C_NO_ACK;
	case 2 :
		return ERR_BUS_I2C_TIMEOUT;
	case 3 :
	default :
		return ERR_BUS_I2C_UNKNOWN;
	}
	return 0;
}
