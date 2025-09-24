/*
 * Exercise10.c
 *
 *  Created on: Sep 11, 2025
 *      Author: Dell
 */

#include "Exercise10.h"

uint8_t row_index = 0;

uint8_t A_matrix_buffer[8] =
{
		24,
		60,
		102,
		102,
		126,
		126,
		102,
		102
};

uint8_t temp_matrix_buffer_head[8] = {0,0,0,0,0,0,0,0};
uint8_t temp_matrix_buffer_tail[8] = {0,0,0,0,0,0,0,0};


void ledAnimation() {
	for (uint8_t i = 0; i < 8; i++) {
		temp_matrix_buffer_head[i] = ((matrix_buffer[i] / 128) == 0)?
				(temp_matrix_buffer_head[i] * 2): (temp_matrix_buffer_head[i] * 2) + 1;
		matrix_buffer[i] = (temp_matrix_buffer_tail[i] / 128 == 0)?
				(matrix_buffer[i] * 2): (matrix_buffer[i] * 2) + 1;
		temp_matrix_buffer_tail[i] = temp_matrix_buffer_head[i];
	}
}

void Exercise10() {
	updateMatrix(row_index);
	if (++row_index >= 8) {
		row_index = 0;
		ledAnimation();
	}
//	ledAnimation();
//	if ()
}
