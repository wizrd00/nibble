#ifndef NIBBLE_PORTS_H
#define NIBBLE_PORTS_H

#if defined(PORT_ESP8266)
#include "port/esp8266/i2c.h"
#elif defined(PORT_STM32)
#include "port/stm32/i2c.h"
#else
#error
#endif

#endif
