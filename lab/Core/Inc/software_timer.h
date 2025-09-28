/*
 * software_timer.h
 *
 *  Created on: Jan 10, 2025
 *      Author: User
 */

#ifndef INC_SOFTWARE_TIMER_H_
#define INC_SOFTWARE_TIMER_H_

//software timer variable
extern int timer0_flag;
extern int timer0_counter;		// LED0 timer

extern int timer1_flag;
extern int timer1_counter;		// LED1 timer

extern int timer2_flag;
extern int timer2_counter;

extern int timer3_flag;
extern int timer3_counter;		// blink timer

extern int timer4_flag;
extern int timer4_counter;

extern int timer5_flag;
extern int timer5_counter;


void timerRun();

void setTimer0(int duration);
void setTimer1(int duration);
void setTimer2(int duration);
void setTimer3(int duration);
void setTimer4(int duration);
void setTimer5(int duration);

#endif /* INC_SOFTWARE_TIMER_H_ */
