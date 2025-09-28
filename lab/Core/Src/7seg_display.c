/*
 * 7seg_display.c
 *
 *  Created on: Jan 11, 2025
 *      Author: User
 */

#include "7seg_display.h"

uint8_t segmentNumber[10] = {
    0x00, //0
    0x01, //1
    0x02, //2
    0x03, //3
    0x04, //4
    0x05, //5
    0x06, //6
    0x07, //7
    0x08, //8
    0x09  //9
};

void display7Seg01(int number) {
    HAL_GPIO_WritePin(GPIOB, A0_Pin, (segmentNumber[number / 10] & 0x01));
    HAL_GPIO_WritePin(GPIOB, B0_Pin, (segmentNumber[number / 10] & 0x02));
    HAL_GPIO_WritePin(GPIOB, C0_Pin, (segmentNumber[number / 10] & 0x04));
    HAL_GPIO_WritePin(GPIOB, D0_Pin, (segmentNumber[number / 10] & 0x08));
    HAL_GPIO_WritePin(GPIOB, A1_Pin, (segmentNumber[number % 10] & 0x01));
    HAL_GPIO_WritePin(GPIOB, B1_Pin, (segmentNumber[number % 10] & 0x02));
    HAL_GPIO_WritePin(GPIOB, C1_Pin, (segmentNumber[number % 10] & 0x04));
    HAL_GPIO_WritePin(GPIOB, D1_Pin, (segmentNumber[number % 10] & 0x08));
}

void display7Seg23(int number) {
    HAL_GPIO_WritePin(GPIOB, A2_Pin, (segmentNumber[number / 10] & 0x01));
    HAL_GPIO_WritePin(GPIOB, B2_Pin, (segmentNumber[number / 10] & 0x02));
    HAL_GPIO_WritePin(GPIOB, C2_Pin, (segmentNumber[number / 10] & 0x04));
    HAL_GPIO_WritePin(GPIOB, D2_Pin, (segmentNumber[number / 10] & 0x08));
    HAL_GPIO_WritePin(GPIOB, A3_Pin, (segmentNumber[number % 10] & 0x01));
    HAL_GPIO_WritePin(GPIOB, B3_Pin, (segmentNumber[number % 10] & 0x02));
    HAL_GPIO_WritePin(GPIOB, C3_Pin, (segmentNumber[number % 10] & 0x04));
    HAL_GPIO_WritePin(GPIOB, D3_Pin, (segmentNumber[number % 10] & 0x08));
}
