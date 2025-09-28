/*
 * fsm_automatic.c
 *
 *  Created on: Jan 10, 2025
 *      Author: User
 */


#include "fsm_automatic.h"
#include "global.h"
//#include "lcd.h"
#include "7seg_display.h"

void fsm_automatic_run0() {
	//lcd_goto_XY(0, 0);
	//lcd_send_string("Mode 1");
	switch(status0) {
	case INIT:
		clearAllLED0();
		HAL_GPIO_WritePin(GPIOA, RED0_Pin, GPIO_PIN_RESET);
		status0 = AUTO_RED;
		setTimer0(timer[0] * TIMER_COUNT);
		//setTimer2(50);

		break;

	case AUTO_RED:
		//lcd_goto_XY(1, 0);
		//lcd_send_string("LCD Testing");

		if (timer0_flag == 1) {
			clearAllLED0();
			HAL_GPIO_WritePin(GPIOA, GREEN0_Pin, GPIO_PIN_RESET);
			status0 = AUTO_GREEN;
			setTimer0(timer[2] * TIMER_COUNT);
		}

		break;

	case AUTO_YELLOW:
		//lcd_goto_XY(1, 0);
		//lcd_send_string("LCD Testing");

		if (timer0_flag == 1) {
			clearAllLED0();
			HAL_GPIO_WritePin(GPIOA, RED0_Pin, GPIO_PIN_RESET);
			status0 = AUTO_RED;
			setTimer0(timer[0] * TIMER_COUNT);
		}

		break;

	case AUTO_GREEN:
		//lcd_goto_XY(1, 0);
		//lcd_send_string("LCD Testing");

		if (timer0_flag == 1) {
			clearAllLED0();
			HAL_GPIO_WritePin(GPIOA, YELLOW0_Pin, GPIO_PIN_RESET);
			status0 = AUTO_YELLOW;
			setTimer0(timer[1] * TIMER_COUNT);
		}

		break;

	default:
		break;
	}
}

void fsm_automatic_run1() {
	//lcd_goto_XY(0, 0);
	//lcd_send_string("Mode 1");
	switch(status1) {
	case INIT:
		clearAllLED1();
		HAL_GPIO_WritePin(GPIOA, GREEN1_Pin, GPIO_PIN_RESET);
		status1 = AUTO_GREEN;
		setTimer1(timer[2] * TIMER_COUNT);
		break;

	case AUTO_RED:
		//lcd_goto_XY(1, 0);
		//lcd_send_string("LCD Testing");

		if (timer1_flag == 1) {
			clearAllLED1();
			HAL_GPIO_WritePin(GPIOA, GREEN1_Pin, GPIO_PIN_RESET);
			status1 = AUTO_GREEN;
			setTimer1(timer[2] * TIMER_COUNT);
		}

		break;

	case AUTO_YELLOW:
		//lcd_goto_XY(1, 0);
		//lcd_send_string("LCD Testing");

		if (timer1_flag == 1) {
			clearAllLED1();
			HAL_GPIO_WritePin(GPIOA, RED1_Pin, GPIO_PIN_RESET);
			status1 = AUTO_RED;
			setTimer1(timer[0] * TIMER_COUNT);
		}

		break;

	case AUTO_GREEN:
		//lcd_goto_XY(1, 0);
		//lcd_send_string("LCD Testing");

		if (timer1_flag == 1) {
			clearAllLED1();
			HAL_GPIO_WritePin(GPIOA, YELLOW1_Pin, GPIO_PIN_RESET);
			status1 = AUTO_YELLOW;
			setTimer1(timer[1] * TIMER_COUNT);
		}

		break;

	default:
		break;
	}
}
