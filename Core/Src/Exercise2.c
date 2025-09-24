/*
 * Exercise2.c
 *
 *  Created on: Sep 8, 2025
 *      Author: Dell
 */
#include "Exercise2.h"

uint8_t ex2_segment_state = X2_INIT;

const uint8_t SEG7_MAT2[10] = {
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

void Exercise2() {
	switch (ex2_segment_state)
	{
		case X2_INIT:
			HAL_GPIO_WritePin(SEG0_GPIO_Port, SEG0_Pin, SET);
			HAL_GPIO_WritePin(SEG1_GPIO_Port, SEG1_Pin, SET);
			HAL_GPIO_WritePin(SEG2_GPIO_Port, SEG2_Pin, SET);
			HAL_GPIO_WritePin(SEG3_GPIO_Port, SEG3_Pin, SET);
			HAL_GPIO_WritePin(SEG4_GPIO_Port, SEG4_Pin, SET);
			HAL_GPIO_WritePin(SEG5_GPIO_Port, SEG5_Pin, SET);
			HAL_GPIO_WritePin(SEG6_GPIO_Port, SEG6_Pin, SET);
			ex2_segment_state = X2_LED0;
			break;
		case X2_LED0:
			enable7SEG(0);
			display7SEG(SEG7_MAT2[1]);
			ex2_segment_state = X2_LED1;
			break;
		case X2_LED1:
			enable7SEG(1);
			display7SEG(SEG7_MAT2[2]);
			ex2_segment_state = X2_LED2;
			break;
		case X2_LED2:
			enable7SEG(2);
			display7SEG(SEG7_MAT2[3]);
			ex2_segment_state = X2_LED3;
			break;
		case X2_LED3:
			enable7SEG(3);
			display7SEG(SEG7_MAT2[0]);
			ex2_segment_state = X2_LED0;
			break;
		default:
			break;
	}
}
