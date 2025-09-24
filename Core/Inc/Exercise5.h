/*
 * Exercise5.h
 *
 *  Created on: Sep 9, 2025
 *      Author: Dell
 */

#ifndef INC_EXERCISE5_H_
#define INC_EXERCISE5_H_

#include "main.h"
#include "Exercise1.h"

enum exercise5_clock_state {
	X5_INIT,
	X5_LED0,
	X5_LED1,
	X5_LED2,
	X5_LED3
};

void updateLedBuffer();
void enableAllLeds();
void Exercise5();

#endif /* INC_EXERCISE5_H_ */
