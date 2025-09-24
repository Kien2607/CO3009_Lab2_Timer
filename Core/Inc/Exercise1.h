/*
 * Exercise1.h
 *
 *  Created on: Sep 8, 2025
 *      Author: Dell
 */

#ifndef EXERCISE1_H_
#define EXERCISE1_H_

#include "main.h"

enum ex1_seg_status {
	X1_INIT,
	X1_LED0,
	X1_LED1
};

void display7SEG(uint8_t digit);
void enable7SEG(uint8_t num);

void Exercise1();

#endif /* EXERCISE1_H_ */
