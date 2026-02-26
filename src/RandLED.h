/*
 * RandLED.h
 *
 *  Created on: Feb 14, 2026
 *      Author: rhouck
 */

#ifndef RANDLED_H_
#define RANDLED_H_

typedef enum DETECTION_TYPE{
	LOW_LEVEL_DETECTION = 0,
	FALLING_EDGE_DETECTION = 1,
	RISING_EDGE_DETECTION = 2,
	BOTH_EDGE_DETECTION = 3
} DETECTION_TYPE;

void UnlockWriteProtection();

void ConfigureButton1IRQ(DETECTION_TYPE detectionType);

// Button 1 IRQ
// If you want to change the function name here, you'll have to
// go to vects.c to update the vector table with your new function name
void INT_Excep_ICU_IRQ8(void) __attribute__ ((interrupt));

#endif /* RANDLED_H_ */
