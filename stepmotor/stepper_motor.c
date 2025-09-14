/*
 * stepper_motor.c
 *
 * Created: 1/24/2024 11:54:20 AM
 *  Author: Omar Mostafa
 
	Program Goal: This program defines the different types of steps that the
	stepper motor can use and gives a step by step instruction on how to do it
	so that it can be refered to in the main.c file.
 */ 

#include "stepper_motor.h"


//Define arrays for the types of steps
uint8_t Wave[4] = {0x01, 0x02, 0x04, 0x08};
uint8_t Full[4] = {0x03, 0x06, 0x0C, 0x09};
uint8_t Half[8] = {0x09, 0x01, 0x03, 0x02, 0x06, 0x04, 0x0C, 0x08};
	
	
void Stepper_Drive(char mode, uint8_t revolutions)
{
	
	//goes through each mode and defines how they operate
	switch (mode)
	{
		case 'W':
			
			// following the wave array to determine the how that mode rotates
			for (uint16_t i = 0; i < (511.364 * revolutions); i++)
			{
				for (uint16_t j = 0; j < 4; j++)
				{
					Stepper_output = Wave[j];
					_delay_ms(50);
				}
				_delay_ms(50);
			}
			break;
			
			// following the full array to determine the how that mode rotates
		case 'F':
			
			for (uint16_t i = 0; i < (511.364 * revolutions); i++)
			{
				for (uint16_t j = 0; j < 4; j++)
				{
					Stepper_output = Full[j];
					_delay_ms(50);
				}
				_delay_ms(50);
			}
			break;
			
			// following the half array to determine the how that mode rotates
		case 'H':
		
		for (uint16_t i = 0; i < (500 * revolutions); i++)
		{
			for (uint16_t j = 0; j < 8; j++)
			{
				Stepper_output = Half[j];
				_delay_ms(50);
			}
			_delay_ms(50);
		}
		break;	
	}
}
