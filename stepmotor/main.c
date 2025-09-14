/*
 * FileName: stepper_motor
 * version: 2
 * 
 * Created: 1/24/2024 8:33:43 AM
 * Author : Omar Mostafa
 *
 * Operations: Describe what this program do.
 *		This is a multi-module program,
 *		the goal is to control the movement of a stepper motor.
 *		By presseing certain Pushbuttons, we can control the type of steps that it's taking
 *		whether it's Wave_step, Full_step, or Half_step. Later on we're going to want to control
 *		the direction that the stepper motor is rotating, and to dictate that using push buttons as well.
 *
 * Hardware Connection:
 *  ATmega2560			Hardware
 *  PORTC.0x7			LED on Light and Switch board
 *  PORTA				Push Buttons on Lights and Switches Board
 */ 

//Including Modules
#include <avr/io.h>
#include "Debugger.h"
#include <util/delay.h>
#include "stepper_motor.h"

#define F_CPU 16000000UL

//Function Prototypes
void io_init(void);
void full_step(void);


int main(void)
{
	
	//initializing debub software and PORTS
    initDebug();
	io_init();
	
	//Port test
	PORTC = 0x55;
	
	
	//initializing variables
	uint8_t n;
	
    while (1) 
    {
		//revolutions desired
		n = 2;
		
		
		//Determines which button is pressed and uses the desired step mode
		/*
		switch(PushButtons)
		{
			case Wave_Step:
			{
				Stepper_Drive('W', n);
				break;
			}
			case Full_Step:
			{
				Stepper_Drive('F', n);
				break;
			}
			case Half_Step:
			{
				Stepper_Drive('H', n);
				break;
			}
			//case Position;
			{
				//Stepper_Position('H', angle);
				break;
			}
		}*/
		
		//Go to stepper motor direction function
		Stepper_movement();
		
		//reset stepper motor
		Stepper_output = 0x00;
    }
}

void io_init(void)
{
	
	//initializing PORTs
	DDRC = 0xFF;
	PORTC = 0x00;
	DDRA = 0x00;
	PORTA = 0xFF;
	
	
}

void Stepper_movement(void)
{
	
	//determines which buttons is pressed
	switch(PushButtons)
	{
		
		//if first button is pressed, move counter clockkwise
		case Wave_Step:
		{
			for (uint16_t i = (511.364 * 2); i > 0 ; i--)
			{
				for (uint16_t j = 4; j > 0; j--)
				{
					Stepper_output = Wave[j];
					_delay_ms(5);
				}
				_delay_ms(5);
			}
		}
		
		// if second button is pressed, move clockwise
		case Half_Step:
		{
			for (uint16_t i = 0; i < (511.364 * 2); i++)
			{
				for (uint16_t j = 0; j < 4; j++)
				{
					Stepper_output = Wave[j];
					_delay_ms(5);
				}
				_delay_ms(5);
			}
		}
	}
	return;
}

