/*
 * global.h
 *
 *  Created on: Jan 10, 2025
 *      Author: User
 */

#ifndef INC_GLOBAL_H_
#define INC_GLOBAL_H_

#include "software_timer.h"
#include "button.h"
#include "main.h"

#define INIT 0
#define AUTO_RED 1
#define AUTO_GREEN 2
#define AUTO_YELLOW 3

#define AUTO 1				// mode 1
#define MAN_RED 2			// mode 2
#define MAN_YELLOW 3		// mode 3
#define MAN_GREEN 4			// mode 4

#define TIMER_COUNT 100		// 1s

extern int mode;
extern int status0;
extern int status1;

void clearAllLED();
void clearAllLED0();
void clearAllLED1();

extern int timer[];

extern int timer_buffer;

void initTimer();

#endif /* INC_GLOBAL_H_ */
