/*
 * Exercise5.c
 *
 *  Created on: Sep 9, 2025
 *      Author: Dell
 */

#include "Exercise5.h"

uint8_t hour = 23;
uint8_t minute = 59;
uint8_t second = 0;

uint8_t ex5_segment_state = X5_INIT;
uint8_t led_buffer_clock[4] = {0, 0, 0, 0};

const uint8_t SEG7_MAT5[10] = {
	0X3F, // 0: a b c d e f
	0x06, // 1:   b c
	0x5B, // 2: a b   d e   g
	0x4F, // 3: a b c d     g
	0x66, // 4:   b c   f   g
	0x6D, // 5: a   c d   f g
	0x7D, // 6: a   c d e f g
	0x07, // 7: a b c
	0x7F, // 8: a b c d e f g
	0x6F  // 9: a b c d   f g
};

void updateLedBuffer() {
	second++;
	if (second >= 60) {
		minute++;
		second = 0;
	}
	if (minute >= 60) {
		hour++;
		minute = 0;
	}
	if (hour >= 24) {
		hour = 0;
	}
	led_buffer_clock[0] = hour / 10;
	led_buffer_clock[1] = hour % 10;
	led_buffer_clock[2] = minute / 10;
	led_buffer_clock[3] = minute % 10;
}

void Exercise5() {
	switch (ex5_segment_state)
	{
		case X5_INIT:
			HAL_GPIO_WritePin(SEG0_GPIO_Port, SEG0_Pin, SET);
			HAL_GPIO_WritePin(SEG1_GPIO_Port, SEG1_Pin, SET);
			HAL_GPIO_WritePin(SEG2_GPIO_Port, SEG2_Pin, SET);
			HAL_GPIO_WritePin(SEG3_GPIO_Port, SEG3_Pin, SET);
			HAL_GPIO_WritePin(SEG4_GPIO_Port, SEG4_Pin, SET);
			HAL_GPIO_WritePin(SEG5_GPIO_Port, SEG5_Pin, SET);
			HAL_GPIO_WritePin(SEG6_GPIO_Port, SEG6_Pin, SET);
			ex5_segment_state = X5_LED0;
			break;
		case X5_LED0:
			enable7SEG(0);
			display7SEG(SEG7_MAT5[led_buffer_clock[0]]);
			ex5_segment_state = X5_LED1;
			break;
		case X5_LED1:
			enable7SEG(1);
			display7SEG(SEG7_MAT5[led_buffer_clock[1]]);
			ex5_segment_state = X5_LED2;
			break;
		case X5_LED2:
			enable7SEG(2);
			display7SEG(SEG7_MAT5[led_buffer_clock[2]]);
			ex5_segment_state = X5_LED3;
			break;
		case X5_LED3:
			enable7SEG(3);
			display7SEG(SEG7_MAT5[led_buffer_clock[3]]);
			ex5_segment_state = X5_LED0;
			break;
		default:
			break;
	}
	updateLedBuffer();
}
