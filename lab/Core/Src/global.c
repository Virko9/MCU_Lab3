/*
 * global.c
 *
 *  Created on: Jan 10, 2025
 *      Author: User
 */


#include "global.h"

int status0 = 0;
int status1 = 0;
int mode = 0;

void clearAllLED() {
	HAL_GPIO_WritePin(GPIOA, RED0_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOA, GREEN0_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOA, YELLOW0_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOA, RED1_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOA, GREEN1_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOA, YELLOW1_Pin, GPIO_PIN_SET);
}

void clearAllLED0() {
	HAL_GPIO_WritePin(GPIOA, RED0_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOA, GREEN0_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOA, YELLOW0_Pin, GPIO_PIN_SET);
}

void clearAllLED1() {
	HAL_GPIO_WritePin(GPIOA, RED1_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOA, GREEN1_Pin, GPIO_PIN_SET);
	HAL_GPIO_WritePin(GPIOA, YELLOW1_Pin, GPIO_PIN_SET);
}

int timer[3] = {5, 2, 3};
int timer_buffer = 0;

void initTimer(){
	timer[0] = 5;		// RED duration
	timer[1] = 2;		// YELLOW duration
	timer[2] = 3;		// GREEN duration
}
