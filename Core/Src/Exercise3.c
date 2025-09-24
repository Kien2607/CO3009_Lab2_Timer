/*
 * Exercise3.c
 *
 *  Created on: Sep 8, 2025
 *      Author: Dell
 */
#include "Exercise3.h"

const uint8_t SEG7_MAT3[10] = {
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

const uint8_t MAX_LED = 4;
uint8_t index_led = 0;
uint8_t led_buffer [4] = {1, 2, 3, 4};
void update7SEG(uint8_t index) {
	switch (index) {
		case 0:
			// Display the first 7SEG with led_buffer [0]
			enable7SEG(0);
			display7SEG(SEG7_MAT3[led_buffer[0]]);
			break;
		case 1:
			// Display the second 7SEG with led_buffer [1]
			enable7SEG(1);
			display7SEG(SEG7_MAT3[led_buffer[1]]);
			break;
		case 2:
			// Display the third 7SEG with led_buffer [2]
			enable7SEG(2);
			display7SEG(SEG7_MAT3[led_buffer[2]]);
			break;
		case 3:
			// Display the forth 7SEG with led_buffer [3]
			enable7SEG(3);
			display7SEG(SEG7_MAT3[led_buffer[3]]);
			break;
		default:
			break;
	}
}

void Exercise3() {
	update7SEG(index_led);
	led_buffer[index_led] = (led_buffer[index_led] + 1) % 10;
	if (index_led < 3) {
		index_led++;
	} else {
		index_led = 0;
	}
}



