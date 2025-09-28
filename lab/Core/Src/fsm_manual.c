/*
 * fsm_manual.c
 *
 *  Created on: Jan 10, 2025
 *      Author: User
 */


#include "fsm_manual.h"
#include "global.h"
//#include "lcd.h"
#include "7seg_display.h"

void fsm_manual_run(){
	switch(mode){
	case MAN_RED:
		//lcd_goto_XY(0, 0);
		//lcd_send_string("Mode 2");

		if (timer4_flag == 1) {
			mode = AUTO;
			status0 = INIT;
			status1 = INIT;
		}

		if (timer3_flag == 1) {
			HAL_GPIO_TogglePin(GPIOA, RED0_Pin);
			HAL_GPIO_TogglePin(GPIOA, RED1_Pin);
			setTimer3(50);
		}

		if (isButton2Pressed() == 1) {
			timer_buffer++;
			if (timer_buffer > 99) timer_buffer = 1;
			setTimer4(1000);
		}

		if (isButton3Pressed() == 1) {
			timer[0] = timer_buffer;
			clearAllLED();
			timer_buffer = timer[1];
			mode = MAN_YELLOW;
		}

		break;

	case MAN_YELLOW:
		//lcd_goto_XY(0, 0);
		//lcd_send_string("Mode 4");

		if (timer4_flag == 1) {
			mode = AUTO;
			status0 = INIT;
			status1 = INIT;
		}

		if (timer3_flag == 1) {
			HAL_GPIO_TogglePin(GPIOA, YELLOW0_Pin);
			HAL_GPIO_TogglePin(GPIOA, YELLOW1_Pin);
			setTimer3(50);
		}

		if (isButton2Pressed() == 1) {
			timer_buffer++;
			if (timer_buffer > 99) timer_buffer = 1;
			setTimer4(1000);
		}

		if (isButton3Pressed() == 1) {
			timer[1] = timer_buffer;
			clearAllLED();
			timer_buffer = timer[2];
			mode = MAN_GREEN;
		}

		break;

	case MAN_GREEN:
		//lcd_goto_XY(0, 0);
		//lcd_send_string("Mode 3");

		if (timer4_flag == 1) {
			mode = AUTO;
			status0 = INIT;
			status1 = INIT;
		}

		if (timer3_flag == 1) {
			HAL_GPIO_TogglePin(GPIOA, GREEN0_Pin);
			HAL_GPIO_TogglePin(GPIOA, GREEN1_Pin);
			setTimer3(50);
		}

		if (isButton2Pressed() == 1) {
			timer_buffer++;
			if (timer_buffer > 99) timer_buffer = 1;
			setTimer4(1000);
		}

		if (isButton3Pressed() == 1) {
			timer[2] = timer_buffer;
			timer_buffer = timer[0];
			clearAllLED();
			mode = AUTO;
			status0 = INIT;
			status1 = INIT;
		}

		break;

	default:
		break;
	}
}
