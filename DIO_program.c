/*
*<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<		DIO_program.h		>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
*
*	Author	:	Yousef	Hamouda
*	Layer	:	MCAL
*	SWC		:	DIO/GPIO
*
*/
#include "STD_TYPES.h"
#include "BIT_MATH.h"


#include "DIO_interface.h"
#include "DIO_private.h"
#include "DIO_config.h"



////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<						IO Pins						>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//-------------------------------------------------------------------------------------------------------------------------------------------------------
/*
 *Brief: This function set the direction of teh pin (DIO_PIN_INPUT || DIO_PIN_OUTPUT)
 *Parameters:
 *	=>Copy_u8PORT		--> PORT Name		[DIO_PORTA, DIO_PORTB, DIO_PORTC, DIO_PORTD]
 * 	=>Copy_u8PIN		--> Pin Number		[DIO_PIN0, DIO_PIN1, DIO_PIN2, DIO_PIN3, DIO_PIN4, DIO_PIN5, DIO_PIN6, DIO_PIN7]
 * 	=>Copy_u8Direction	--> Pin Direction	[DIO_PIN_INPUT, DIO_PIN_OUTPUT]	
 * return: its status
*/
DIO_ErrorStatus DIO_enumSetPinDirection	(u8 Copy_u8PORT, u8 Copy_u8PIN, u8 Copy_u8Direction)
{
	DIO_ErrorStatus LOC_enumErrorStatus = DIO_OK;
	if( (Copy_u8PORT <= DIO_PORTD) && (Copy_u8PIN <= DIO_PIN7) )
	{
		if(Copy_u8Direction == DIO_PIN_OUTPUT)
		{
			switch	(Copy_u8PORT)
			{
				case DIO_PORTA: SET_BIT(DDRA_Register,Copy_u8PIN); break;
				case DIO_PORTB: SET_BIT(DDRB_Register,Copy_u8PIN); break;
				case DIO_PORTC: SET_BIT(DDRC_Register,Copy_u8PIN); break;
				case DIO_PORTD: SET_BIT(DDRD_Register,Copy_u8PIN); break;
				default: LOC_enumErrorStatus = DIO_NOK; break;
			}
		}
		else if (Copy_u8Direction == DIO_PIN_INPUT)
		{
			switch	(Copy_u8PORT)
			{
				case DIO_PORTA: CLR_BIT(DDRA_Register,Copy_u8PIN); break;
				case DIO_PORTB: CLR_BIT(DDRB_Register,Copy_u8PIN); break;
				case DIO_PORTC: CLR_BIT(DDRC_Register,Copy_u8PIN); break;
				case DIO_PORTD: CLR_BIT(DDRD_Register,Copy_u8PIN); break;
				default: LOC_enumErrorStatus = DIO_NOK; break;
			}
		}
		else{
			LOC_enumErrorStatus = DIO_NOK;
		}
	}
	else
	{
		LOC_enumErrorStatus = DIO_NOK;
	}
	return LOC_enumErrorStatus;
}

//-------------------------------------------------------------------------------------------------------------------------------------------------------
/*
 *Brief: This function set value on pin (DIO_PIN_LOW, DIO_PIN_HIGH) 
 *Parameters:
 *	=>Copy_u8PORT		--> PORT Name		[DIO_PORTA, DIO_PORTB, DIO_PORTC, DIO_PORTD]
 * 	=>Copy_u8PIN		--> Pin Number		[DIO_PIN0, DIO_PIN1, DIO_PIN2, DIO_PIN3, DIO_PIN4, DIO_PIN5, DIO_PIN6, DIO_PIN7]
 * 	=>Copy_u8Value		--> The Pin value	[DIO_PIN_LOW, DIO_PIN_HIGH] 		
 * return: its status
*/
DIO_ErrorStatus DIO_enumSetPinValue (u8 Copy_u8PORT, u8 Copy_u8PIN, u8 Copy_u8Value)
{
	DIO_ErrorStatus LOC_enumErrorStatus = DIO_OK;
	if( (Copy_u8PORT <= DIO_PORTD) && (Copy_u8PIN <= DIO_PIN7) )
	{
		if(Copy_u8Value == DIO_PIN_HIGH)
		{
			switch	(Copy_u8PORT)
			{
				case DIO_PORTA: SET_BIT(PORTA_Register,Copy_u8PIN); break;
				case DIO_PORTB: SET_BIT(PORTB_Register,Copy_u8PIN); break;
				case DIO_PORTC: SET_BIT(PORTC_Register,Copy_u8PIN); break;
				case DIO_PORTD: SET_BIT(PORTD_Register,Copy_u8PIN); break;
				default: LOC_enumErrorStatus = DIO_NOK; break;
			}
		}
		else if (Copy_u8Value == DIO_PIN_LOW)
		{
			switch	(Copy_u8PORT)
			{
				case DIO_PORTA: CLR_BIT(PORTA_Register,Copy_u8PIN); break;
				case DIO_PORTB: CLR_BIT(PORTB_Register,Copy_u8PIN); break;
				case DIO_PORTC: CLR_BIT(PORTC_Register,Copy_u8PIN); break;
				case DIO_PORTD: CLR_BIT(PORTD_Register,Copy_u8PIN); break;
				default: LOC_enumErrorStatus = DIO_NOK; break;
			}
		}
	}
	else
	{
		LOC_enumErrorStatus = DIO_NOK;
	}
	return LOC_enumErrorStatus;	
}

//-------------------------------------------------------------------------------------------------------------------------------------------------------
/*
 *Brief: This function toggle the value of the Pin 
 *Parameters:
 *	=>Copy_u8PORT		--> PORT Name		[DIO_PORTA, DIO_PORTB, DIO_PORTC, DIO_PORTD]
 * 	=>Copy_u8PIN		--> Pin Number		[DIO_PIN0, DIO_PIN1, DIO_PIN2, DIO_PIN3, DIO_PIN4, DIO_PIN5, DIO_PIN6, DIO_PIN7]
 * 	=>*Pointer_u8Data	--> Pointer to receive the Pin value		
 * return: its status
*/
DIO_ErrorStatus DIO_enumTogglePinValue (u8 Copy_u8PORT, u8 Copy_u8PIN)
{
	DIO_ErrorStatus LOC_enumErrorStatus = DIO_OK;
	if( (Copy_u8PORT <= DIO_PORTD) && (Copy_u8PIN <= DIO_PIN7) )
	{
		switch	(Copy_u8PORT)
		{
			case DIO_PORTA: TOG_BIT(PINA_Register,Copy_u8PIN); break;
			case DIO_PORTB: TOG_BIT(PINB_Register,Copy_u8PIN); break;
			case DIO_PORTC: TOG_BIT(PINC_Register,Copy_u8PIN); break;
			case DIO_PORTD: TOG_BIT(PIND_Register,Copy_u8PIN); break;
			default: LOC_enumErrorStatus = DIO_NOK; break; 
		}			
	}
	else
	{
		LOC_enumErrorStatus = DIO_NOK;
	}
	return LOC_enumErrorStatus;		
}


//-------------------------------------------------------------------------------------------------------------------------------------------------------
/*
 *Brief: This function gets the value of the Pin 
 *Parameters:
 *	=>Copy_u8PORT		--> PORT Name		[DIO_PORTA, DIO_PORTB, DIO_PORTC, DIO_PORTD]
 * 	=>Copy_u8PIN		--> Pin Number		[DIO_PIN0, DIO_PIN1, DIO_PIN2, DIO_PIN3, DIO_PIN4, DIO_PIN5, DIO_PIN6, DIO_PIN7]
 * 	=>*Pointer_u8Data	--> Pointer to receive the Pin value		
 * return: its status and the received pin value
*/
DIO_ErrorStatus DIO_enumGetPinValue	(u8 Copy_u8PORT, u8 Copy_u8PIN, u8 *Pointer_u8Data)
{
	DIO_ErrorStatus LOC_enumErrorStatus = DIO_OK;
	
	if( (Copy_u8PORT <= DIO_PORTD) && (Copy_u8PIN <= DIO_PIN7) )
	{
		/* check the port number name */
		switch	(Copy_u8PORT)
		{
			case DIO_PORTA: *Pointer_u8Data = GET_BIT(PINA_Register,Copy_u8PIN); break;
			case DIO_PORTB: *Pointer_u8Data = GET_BIT(PINB_Register,Copy_u8PIN); break;
			case DIO_PORTC: *Pointer_u8Data = GET_BIT(PINC_Register,Copy_u8PIN); break;
			case DIO_PORTD: *Pointer_u8Data = GET_BIT(PIND_Register,Copy_u8PIN); break;
			default: LOC_enumErrorStatus = DIO_NOK; break;
		}		
	}
	else
	{
		/* in case of error in pin ID or Port ID */
		LOC_enumErrorStatus = DIO_NOK;
	}
	return LOC_enumErrorStatus;
}
//-------------------------------------------------------------------------------------------------------------------------------------------------------	
/*
 *Brief:	This function connect/disconnect the Internal pull up for specific pin (DIO_PIN_LOW, DIO_PIN_HIGH) 
			This function make the pin as input -> you do not need DIO_enumdSetPinDirection to be used
 *Parameters:
 *	=>Copy_u8PORT		--> PORT Name		[DIO_PORTA, DIO_PORTB, DIO_PORTC, DIO_PORTD]
 * 	=>Copy_u8PIN		--> Pin Number		[DIO_PIN0, DIO_PIN1, DIO_PIN2, DIO_PIN3, DIO_PIN4, DIO_PIN5, DIO_PIN6, DIO_PIN7]
 * 	=>Copy_u8IntPullupState		--> The Pin value	[DIO_PIN_LOW, DIO_PIN_HIGH]. DIO_PIN_LOW to disable internal pullup. DIO_PIN_HIGH to enable internal pullup  		
 * return: its status
*/
DIO_ErrorStatus DIO_enumConnDisconnPinIntPullup (u8 Copy_u8PORT, u8 Copy_u8PIN, u8 Copy_u8IntPullupState)
{
	DIO_ErrorStatus LOC_enumErrorStatus = DIO_OK;
	if( (Copy_u8PORT <= DIO_PORTD) && (Copy_u8PIN <= DIO_PIN7) )
	{
		switch	(Copy_u8PORT)
		{
			case DIO_PORTA: 
				if(Copy_u8IntPullupState == DIO_PIN_HIGH)	//enable/connect the internal pull up
				{
					CLR_BIT(SFIOR_Register, PUD); 	//clear the PUD bit of SPIOR -> This enable the internal pull up for any input pins (if the pin coresponding bit if PORT register is set to 1)
					CLR_BIT(DDRA_Register, Copy_u8PIN); //clear the coresponding bit of pin in DDRA to make the pin as input pin
					SET_BIT(PORTA_Register,Copy_u8PIN); //set the the coresponding bit of pin in PORTA to activate/connect the internal pull up for this particular pin 
				}
				else{
					//clear the the coresponding bit of pin in PORTA to deactivate/disconnect the internal pull up for this particular pin 
					CLR_BIT(PORTA_Register,Copy_u8PIN); 
				}
			break;
			case DIO_PORTB: 
				if(Copy_u8IntPullupState == DIO_PIN_HIGH)	//enable/connect the internal pull up
				{
					CLR_BIT(SFIOR_Register, PUD); 	//clear the PUD bit of SPIOR -> This enable the internal pull up for any input pins (if the pin coresponding bit if PORT register is set to 1)
					CLR_BIT(DDRA_Register, Copy_u8PIN); //clear the coresponding bit of pin in DDRA to make the pin as input pin
					SET_BIT(PORTB_Register,Copy_u8PIN); //set the the coresponding bit of pin in PORTA to activate/connect the internal pull up for this particular pin 
				}
				else{
					//clear the the coresponding bit of pin in PORTA to deactivate/disconnect the internal pull up for this particular pin 
					CLR_BIT(PORTB_Register,Copy_u8PIN); 
				}
			break;			
			case DIO_PORTC: 
				if(Copy_u8IntPullupState == DIO_PIN_HIGH)	//enable/connect the internal pull up
				{
					CLR_BIT(SFIOR_Register, PUD); 	//clear the PUD bit of SPIOR -> This enable the internal pull up for any input pins (if the pin coresponding bit if PORT register is set to 1)
					CLR_BIT(DDRA_Register, Copy_u8PIN); //clear the coresponding bit of pin in DDRA to make the pin as input pin
					SET_BIT(PORTC_Register,Copy_u8PIN); //set the the coresponding bit of pin in PORTA to activate/connect the internal pull up for this particular pin 
				}
				else{
					//clear the the coresponding bit of pin in PORTA to deactivate/disconnect the internal pull up for this particular pin 
					CLR_BIT(PORTC_Register,Copy_u8PIN); 
				}
			break;			
			case DIO_PORTD: 
				if(Copy_u8IntPullupState == DIO_PIN_HIGH)	//enable/connect the internal pull up
				{
					CLR_BIT(SFIOR_Register, PUD); 	//clear the PUD bit of SPIOR -> This enable the internal pull up for any input pins (if the pin coresponding bit if PORT register is set to 1)
					CLR_BIT(DDRA_Register, Copy_u8PIN); //clear the coresponding bit of pin in DDRA to make the pin as input pin
					SET_BIT(PORTD_Register,Copy_u8PIN); //set the the coresponding bit of pin in PORTA to activate/connect the internal pull up for this particular pin 
				}
				else{
					//clear the the coresponding bit of pin in PORTA to deactivate/disconnect the internal pull up for this particular pin 
					CLR_BIT(PORTD_Register,Copy_u8PIN); 
				}
				break;			
			default: 
				LOC_enumErrorStatus = DIO_NOK;
				break;
		}	
	}
	else
	{
		LOC_enumErrorStatus = DIO_NOK;
	}
	return LOC_enumErrorStatus;	
}


////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<						IO  Ports						>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
 *Brief: This function set the direction of the port (DIO_PORT_INPUT, DIO_PORT_OUTPUT, Another Value). 
 * Copy_u8Direction is sent as DIO_PORT_INPUT: All port pins are INPUT, 
 * Copy_u8Direction is sent as DIO_PORT_OUTPUT: All port pins are OUTPUT. 
 * Copy_u8Direction can be sent with any values that make some pins as INPUT and others as OUTPUT
 *Parameters:
 *	=>Copy_u8PORT		--> PORT Name		[DIO_PORTA, DIO_PORTB, DIO_PORTC, DIO_PORTD]
 * 	=>Copy_u8Direction	--> Port Direction	[DIO_PORT_INPUT, DIO_PORT_OUTPUT, Another Value]	
 * return: its status
*/
DIO_ErrorStatus DIO_enumSetPortDirection (u8 Copy_u8PORT, u8 Copy_u8Direction)
{
	DIO_ErrorStatus LOC_enumErrorStatus = DIO_OK;
	if(Copy_u8PORT <= DIO_PORTD)
	{
		switch	(Copy_u8PORT)
		{
			case DIO_PORTA: DDRA_Register = Copy_u8Direction; break;
			case DIO_PORTB: DDRB_Register = Copy_u8Direction; break;
			case DIO_PORTC: DDRC_Register = Copy_u8Direction; break;
			case DIO_PORTD: DDRD_Register = Copy_u8Direction; break;
			default: LOC_enumErrorStatus = DIO_NOK; break;			
		}			
	}
	else
	{
		LOC_enumErrorStatus = DIO_NOK;
	}
	return LOC_enumErrorStatus;
}

//-------------------------------------------------------------------------------------------------------------------------------------------------------
/*
 *Brief: This function set value on port (DIO_PORT_LOW, DIO_PORT_HIGH, Another Value) 
 *Parameters:
 *	=>Copy_u8PORT		--> PORT Name		[DIO_PORTA, DIO_PORTB, DIO_PORTC, DIO_PORTD]
 * 	=>Copy_u8Value		--> The value	 (DIO_PORT_LOW, DIO_PORT_HIGH, Another Value) 	
 * return: its status
*/
DIO_ErrorStatus DIO_enumSetPortValue (u8 Copy_u8PORT, u8 Copy_u8Value)
{
	DIO_ErrorStatus LOC_enumErrorStatus = DIO_OK;
	if( (Copy_u8PORT <= DIO_PORTD) && (Copy_u8Value <= 255) )
	{
		switch	(Copy_u8PORT)
		{
			case DIO_PORTA: PORTA_Register = Copy_u8Value; break;
			case DIO_PORTB: PORTB_Register = Copy_u8Value; break;
			case DIO_PORTC: PORTC_Register = Copy_u8Value; break;
			case DIO_PORTD: PORTD_Register = Copy_u8Value; break;
			default: LOC_enumErrorStatus = DIO_NOK; break;
		}
	}
	else
	{
		LOC_enumErrorStatus = DIO_NOK;
	}
	return LOC_enumErrorStatus;	
}

//-------------------------------------------------------------------------------------------------------------------------------------------------------
/*
 *Brief: This function toggle the value of the Port of all pins
 *Parameters:
 *	=>Copy_u8PORT		--> PORT Name		[DIO_PORTA, DIO_PORTB, DIO_PORTC, DIO_PORTD]	
 * return: its status
*/
DIO_ErrorStatus DIO_enumTogglePortValue	(u8 Copy_u8PORT)
{
	DIO_ErrorStatus LOC_enumErrorStatus = DIO_OK;
	if(Copy_u8PORT <= DIO_PORTD)
	{
		switch	(Copy_u8PORT)
		{
			case DIO_PORTA: PINA_Register = ~PINA_Register ; break; //to toggle the Register, just invert all its values
			case DIO_PORTB: PINB_Register = ~PINB_Register ; break;
			case DIO_PORTC: PINC_Register = ~PINC_Register ; break;
			case DIO_PORTD: PIND_Register = ~PIND_Register ; break;
			default: LOC_enumErrorStatus = DIO_NOK; break; 
		}		
	}
	else
	{
		LOC_enumErrorStatus = DIO_NOK;
	}
	return LOC_enumErrorStatus;	
	
}
//-------------------------------------------------------------------------------------------------------------------------------------------------------
/*
 *Brief: This function gets the value of the Port 
 *Parameters:
 *	=>Copy_u8PORT		--> PORT Name		[DIO_PORTA, DIO_PORTB, DIO_PORTC, DIO_PORTD]
 * 	=>*Pointer_u8Data	--> Pointer to receive the Port value		
 * return: its status and the received port value
*/
DIO_ErrorStatus DIO_enumGetPortValue (u8 Copy_u8PORT, u8 *Pointer_u8Data)
{
	DIO_ErrorStatus LOC_enumErrorStatus = DIO_OK;
	
	if(Copy_u8PORT <= DIO_PORTD)
	{
		switch	(Copy_u8PORT)
		{
			case DIO_PORTA: *Pointer_u8Data = PINA_Register; break;
			case DIO_PORTB: *Pointer_u8Data = PINB_Register; break;
			case DIO_PORTC: *Pointer_u8Data = PINC_Register; break;
			case DIO_PORTD: *Pointer_u8Data = PIND_Register; break;
			default: LOC_enumErrorStatus = DIO_NOK; break;
		}		
	}
	else
	{
		LOC_enumErrorStatus = DIO_NOK;
	}
	return LOC_enumErrorStatus;
	
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<						IO Nibble						>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
 *Brief: This function set value on Low Nibble (DIO_PORT_LOW, DIO_PORT_HIGH, Another Value) 
 *Parameters:
 *	=>Copy_u8PORT		--> PORT Name		[DIO_PORTA, DIO_PORTB, DIO_PORTC, DIO_PORTD]
 * 	=>Copy_u8Value		--> The value	 (DIO_PORT_LOW, DIO_PORT_HIGH, Another Value) 	
 * return: its status
*/
DIO_ErrorStatus DIO_enumSetLowNibblesValue (u8 Copy_u8PORT, u8 Copy_u8Value)
{
	DIO_ErrorStatus LOC_enumErrorStatus = DIO_OK;
	if( Copy_u8PORT <= DIO_PORTD )
	{
		Copy_u8Value &= 0x0f;	//set the High Nibble to zero. 
		switch	(Copy_u8PORT)
		{
			case DIO_PORTA: 
				PORTA_Register &= 0xf0;		//clear the low nibble bits to zero to update it with the  Copy_u8Value
				PORTA_Register |= Copy_u8Value;
				break;
			case DIO_PORTB: 
				PORTB_Register &= 0xf0;		//clear the low nibble bits to zero to update it with the  Copy_u8Value
				PORTB_Register |= Copy_u8Value;
				break;

			case DIO_PORTC: 
				PORTC_Register &= 0xf0;		//clear the low nibble bits to zero to update it with the  Copy_u8Value
				PORTC_Register |= Copy_u8Value;
				break;

			case DIO_PORTD: 
				PORTD_Register &= 0xf0;		//clear the low nibble bits to zero to update it with the  Copy_u8Value
				PORTD_Register |= Copy_u8Value;
				break;
			default: 
				LOC_enumErrorStatus = DIO_NOK;
				break;
		}
	}
	else
	{
		LOC_enumErrorStatus = DIO_NOK;
	}
	return LOC_enumErrorStatus;	
}
//-------------------------------------------------------------------------------------------------------------------------------------------------------
/*
 *Brief: This function set value on High Nibble (DIO_PORT_LOW, DIO_PORT_HIGH, Another Value) 
 *Parameters:
 *	=>Copy_u8PORT		--> PORT Name		[DIO_PORTA, DIO_PORTB, DIO_PORTC, DIO_PORTD]
 * 	=>Copy_u8Value		--> The value	 (DIO_PORT_LOW, DIO_PORT_HIGH, Another Value) 	
 * return: its status
*/
DIO_ErrorStatus DIO_enumSetHighNibblesValue	(u8 Copy_u8PORT, u8 Copy_u8Value)
{
	DIO_ErrorStatus LOC_enumErrorStatus = DIO_OK;
	if( Copy_u8PORT <= DIO_PORTD )
	{
		Copy_u8Value <<= 4;	//set the High Nibble to zero. 
		switch	(Copy_u8PORT)
		{
			case DIO_PORTA: 
				PORTA_Register &= 0x0f;		//clear the high nibble bits to zero to update it with the Copy_u8Value
				PORTA_Register |= Copy_u8Value;
				break;
			case DIO_PORTB: 
				PORTB_Register &= 0x0f;		//clear the high nibble bits to zero to update it with the  Copy_u8Value
				PORTB_Register |= Copy_u8Value;
				break;

			case DIO_PORTC: 
				PORTC_Register &= 0x0f;		//clear the high nibble bits to zero to update it with the  Copy_u8Value
				PORTC_Register |= Copy_u8Value;
				break;

			case DIO_PORTD: 
				PORTD_Register &= 0x0f;		//clear the high nibble bits to zero to update it with the  Copy_u8Value
				PORTD_Register |= Copy_u8Value;
				break;
			default: 
				LOC_enumErrorStatus = DIO_NOK;
				break;
		}
	}
	else
	{
		LOC_enumErrorStatus = DIO_NOK;
	}
	return LOC_enumErrorStatus;	
}

//<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    END    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>





