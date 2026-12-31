#include "port/esp8266/i2c.h"

int port_i2c_init(int sda_pin, int scl_pin)
{
	i2c_config_t conf = {
		.mode = I2C_MODE_MASTER,
		.sda_io_num = sda_pin,
		.sda_pullup_en = GPIO_PULLUP_ENABLE,
		.scl_io_num = scl_pin,
		.scl_pullup_en = GPIO_PULLUP_ENABLE,
		.clk_stretch_tick = 300
	};
	if (i2c_driver_install(I2C_NUM_0, I2C_MODE_MASTER) != ESP_OK)
		return 1;
	if (i2c_param_config(I2C_NUM_0, &conf) != ESP_OK)
		return 2;
	return 0;
}

int port_i2c_deinit(void)
{
	if (i2c_driver_delete(I2C_NUM_0) != ESP_OK)
		return 1;
	return 0;
}

int port_i2c_read(uint8_t addr_rw, uint8_t *data, size_t len, TickType_t)
{
	return 1;
}

int port_i2c_write(uint8_t addr_rw, uint8_t *data, size_t len, TickType_t wait)
{
	i2c_cmd_handle_t link = i2c_cmd_link_create();
	i2c_master_start(link);
	i2c_master_write_byte(link, addr, true);
	i2c_master_write(link, data, len, true);
	i2c_master_stop(link);
	esp_err_t ret = i2c_master_cmd_begin(I2C_NUM_0, link, wait);
	i2c_cmd_link_delete(link);
	switch (ret) {
	case ESP_OK :
		break;
	case ESP_FAIL :
		return 1;
	case ESP_ERR_TIMEOUT :
		return 2;
	default :
		return 3;
	}
	return 0;
}
