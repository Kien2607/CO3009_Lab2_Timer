/*
 * Exercise9.h
 *
 *  Created on: Sep 10, 2025
 *      Author: Dell
 */

#ifndef INC_EXERCISE9_H_
#define INC_EXERCISE9_H_

#include "main.h"

extern uint8_t index_led_matrix;

extern uint8_t matrix_buffer[8];

void enableRow(uint8_t row);
void displayRow(uint8_t matrix_buffer);
void updateMatrix(uint8_t index);
void displayMatrix();
void ledAnimation();
void Exercise9();

#endif /* INC_EXERCISE9_H_ */
