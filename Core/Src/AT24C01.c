/*
 * AT24C01.c
 *
 *  Created on: Aug 28, 2025
 *      Author: Matheus Nifocci
 */



#include "AT24C01.h"

uint8_t MemoryReadByte(uint8_t mem_addr)
{
	uint8_t data;
	HAL_I2C_Mem_Read(&hi2c1, EEPROM_ADDR, mem_addr,I2C_MEMADD_SIZE_8BIT, &data, 1, HAL_MAX_DELAY);
	return data;

}

void MemoryWriteByte(uint8_t mem_addr, uint8_t data)
{
	HAL_I2C_Mem_Write(&hi2c1, EEPROM_ADDR, mem_addr, I2C_MEMADD_SIZE_8BIT, &data, 1, HAL_MAX_DELAY);
	HAL_Delay(5);

}

void MemoryWriteBytes(uint8_t start_addr, uint8_t *data, uint8_t len)
{
	for(uint16_t i = 0; i < len; i++)
	{
		HAL_I2C_Mem_Write(&hi2c1, EEPROM_ADDR, start_addr + i, I2C_MEMADD_SIZE_8BIT, &data[i], len, HAL_MAX_DELAY);
		HAL_Delay(5);
	}

}

void MemoryReadBytes(uint8_t start_addr, uint8_t *data, uint8_t len)
{
	HAL_I2C_Mem_Read(&hi2c1, EEPROM_ADDR, start_addr,I2C_MEMADD_SIZE_8BIT, data, len, HAL_MAX_DELAY);
}


void MemoryWriteFloat(uint8_t start_addr, float value)
{
	uint8_t *p = (uint8_t*)&value;
	for (uint8_t i = 0; i < sizeof(float); i++)
	{
		HAL_I2C_Mem_Write(&hi2c1, EEPROM_ADDR, start_addr + i, I2C_MEMADD_SIZE_8BIT, &p[i], 1, HAL_MAX_DELAY);
		HAL_Delay(5);
	}
}

float MemoryReadFloat(uint8_t start_addr)
{
	float value;
	HAL_I2C_Mem_Read(&hi2c1, EEPROM_ADDR, start_addr, I2C_MEMADD_SIZE_8BIT, (uint8_t*)&value, sizeof(float), HAL_MAX_DELAY);
	return value;
}

void Memory_WriteStruct(uint8_t start_addr, void *data, uint16_t size)
{
    uint8_t *ptr = (uint8_t*) data;

    for(uint16_t i = 0; i < size; i++)
    {
        HAL_I2C_Mem_Write(&hi2c1, EEPROM_ADDR, start_addr + i, I2C_MEMADD_SIZE_8BIT, &ptr[i], 1, HAL_MAX_DELAY);
        HAL_Delay(5);
    }

}

void Memory_ReadStruct(uint8_t start_addr, void *data, uint16_t size)
{
	HAL_I2C_Mem_Read(&hi2c1, EEPROM_ADDR, start_addr, I2C_MEMADD_SIZE_8BIT, (uint8_t*) data, size, HAL_MAX_DELAY);
}
