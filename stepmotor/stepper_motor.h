/*
 * stepper_motor.h
 *
 * Created: 1/24/2024 11:54:54 AM
 *  Author: Omar Mostafa
 
		Program Goal: The goal of this file is to define the necessary bits, values, and functions.
 */ 


//defining file
#ifndef STEPPER_MOTOR_H_
#define STEPPER_MOTOR_H_

//including libraries
#include <avr/io.h>
#include <util/delay.h>


//defining functions with their prototypes
void Stepper_Drive(char mode, uint8_t revolutions);

void Stepper_init(void);

void Stepper_Position(char mode, uint16_t degrees);

void Stepper_movement(void);


//Defining the values assosiated with certain variables
#define Wave_Step 0x01
#define Full_Step 0x02
#define Half_Step 0x04
#define Position  0x08
#define PushButtons (PINA)
#define Stepper_output (PORTC)

//definining the amount of values in each array
extern uint8_t Wave[4];
extern uint8_t Full[4];
extern uint8_t Half[8];


#endif /* STEPPER_MOTOR_H_ */