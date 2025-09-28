/*
 * button.c
 *
 *  Created on: Jan 10, 2025
 *      Author: User
 */


#include "button.h"
#include "main.h"

int button1_flag = 0;
int button2_flag = 0;
int button3_flag = 0;

int KeyReg01 = BTN_RELEASED;
int KeyReg11 = BTN_RELEASED;
int KeyReg21 = BTN_RELEASED;
int KeyReg31 = BTN_RELEASED;
int TimerForKeyPress1 = 200;

int KeyReg02 = BTN_RELEASED;
int KeyReg12 = BTN_RELEASED;
int KeyReg22 = BTN_RELEASED;
int KeyReg32 = BTN_RELEASED;
int TimerForKeyPress2 = 200;

int KeyReg03 = BTN_RELEASED;
int KeyReg13 = BTN_RELEASED;
int KeyReg23 = BTN_RELEASED;
int KeyReg33 = BTN_RELEASED;
int TimerForKeyPress3 = 200;

void subKeyProcess1() {
	// TODO
	button1_flag = 1;
}
int isButton1Pressed() {
	if (button1_flag == 1) {
		button1_flag = 0;
		return 1;
	}
	return 0;
}
int isButton2Pressed() {
	if (button2_flag == 1) {
		button2_flag = 0;
		return 1;
	}
	return 0;
}
int isButton3Pressed() {
	if (button3_flag == 1) {
		button3_flag = 0;
		return 1;
	}
	return 0;
}
void subKeyProcess2() {
	// TODO
	button2_flag = 1;
}
void subKeyProcess3() {
	// TODO
	button3_flag = 1;
}

// getKeyInput
//HAL_GPIO_TogglePin(GPIOA, DUMMY_Pin);
void getKeyInput1() {
	KeyReg01 = KeyReg11;
	KeyReg11 = KeyReg21;
	KeyReg21 = HAL_GPIO_ReadPin(GPIOA, BTN1_Pin);
	if ((KeyReg01 == KeyReg11) && (KeyReg11 == KeyReg21)) {
		if (KeyReg31 != KeyReg21) {
			KeyReg31 = KeyReg21;
			if (KeyReg21 == BTN_PRESSED) {
				// TODO
				subKeyProcess1();
			}
		} else {
			TimerForKeyPress1--;
			if (TimerForKeyPress1 == 0) {
				// TODO
				TimerForKeyPress1 = 200;
				if (KeyReg21 == BTN_PRESSED) {
					subKeyProcess1();
				}
			}
		}
	}
}

void getKeyInput2() {
	KeyReg02 = KeyReg12;
	KeyReg12 = KeyReg22;
	KeyReg22 = HAL_GPIO_ReadPin(GPIOA, BTN2_Pin);
	if ( (KeyReg02 == KeyReg12) && (KeyReg12 == KeyReg22) ) {
		if (KeyReg32 != KeyReg22) {
			KeyReg32 = KeyReg22;
			if (KeyReg22 == BTN_PRESSED) {
				// TODO
				subKeyProcess2();
			}
		} else {
			TimerForKeyPress2--;
			if (TimerForKeyPress2 == 0) {
				// TODO
				TimerForKeyPress2 = 200;
				if (KeyReg22 == BTN_PRESSED) {
					subKeyProcess2();
				}
			}
		}
	}
}

void getKeyInput3() {
	KeyReg03 = KeyReg13;
	KeyReg13 = KeyReg23;
	KeyReg23 = HAL_GPIO_ReadPin(GPIOA, BTN3_Pin);
	if ( (KeyReg03 == KeyReg13) && (KeyReg13 == KeyReg23) ) {
		if (KeyReg33 != KeyReg23) {
			KeyReg33 = KeyReg23;
			if (KeyReg23 == BTN_PRESSED) {
				//TODO
				subKeyProcess3();
			}
		} else {
			TimerForKeyPress3--;
			if (TimerForKeyPress3 == 0) {
				// TODO
				TimerForKeyPress3 = 200;
				if (KeyReg23 == BTN_PRESSED) {
					subKeyProcess3();
				}
			}
		}
	}
}

void getKeyInputButtons() {
	getKeyInput1();
	getKeyInput2();
	getKeyInput3();
}
