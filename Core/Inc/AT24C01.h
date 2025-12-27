/*
 * AT24C01.h
 *
 *  Created on: Aug 26, 2025
 *      Author: Matheus Nifocci
 *
 *
 */


#ifndef INC_AT24C01_H_
#define INC_AT24C01_H_

#include "stm32f4xx_hal.h"
#include "i2c.h"


#define EEPROM_ADDR (0x50 << 1)

extern I2C_HandleTypeDef hi2c1;

uint8_t MemoryReadByte(uint8_t mem_addr);

void MemoryWriteByte(uint8_t mem_addr, uint8_t data);

void MemoryWriteBytes(uint8_t start_addr, uint8_t *data, uint8_t len);

void MemoryReadBytes(uint8_t start_addr, uint8_t *data, uint8_t len);

void MemoryWriteFloat(uint8_t start_addr, float value);

float MemoryReadFloat(uint8_t start_addr);

void Memory_WriteStruct(uint8_t start_addr, void *data, uint16_t size);

void Memory_ReadStruct(uint8_t start_addr, void *data, uint16_t size);

#endif /* INC_AT24C01_H_ */
