/*
*<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<		DIO_interface.h		>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
*
*	Author	:	Yousef	Hamouda
*	Layer	:	MCAL
*	SWC		:	DIO/GPIO
*
*/

#ifndef	_DIO_INTERFACE_H_
#define	_DIO_INTERFACE_H_

//it should  be before function prototype
typedef enum 
{
	DIO_OK,
	DIO_NOK,
} DIO_ErrorStatus;

//1- Pins
//1-1 Pin Number
#define DIO_PIN0	0
#define DIO_PIN1	1
#define DIO_PIN2	2	
#define DIO_PIN3	3
#define DIO_PIN4	4
#define DIO_PIN5	5
#define DIO_PIN6	6	
#define DIO_PIN7	7

//1-2 Pin Value Options
#define DIO_PIN_LOW		0
#define DIO_PIN_HIGH	1

//1-3 Pin Direction
#define DIO_PIN_INPUT	0
#define DIO_PIN_OUTPUT	1

//2- Ports
//2-1 Port Name
#define DIO_PORTA	0
#define DIO_PORTB	1
#define DIO_PORTC	2	
#define DIO_PORTD	3

//2.1 Port Value Options
#define DIO_PORT_LOW		0x00
#define DIO_PORT_HIGH		0xff

//2.2 Port Direction
#define DIO_PORT_INPUT	0x00
#define DIO_PORT_OUTPUT	0xFF

//Internal Pull UP
#define PUD   2

//Function Prototype
// This means that fnctions prototypes defined elsewhere in c files -> it is identical to write "extern" at the begining of each line below
//1- IO Pin
DIO_ErrorStatus DIO_enumSetPinDirection			(u8 Copy_u8PORT, u8 Copy_u8PIN, u8 Copy_u8Direction		);
DIO_ErrorStatus DIO_enumSetPinValue				(u8 Copy_u8PORT, u8 Copy_u8PIN, u8 Copy_u8Value			);
DIO_ErrorStatus DIO_enumTogglePinValue			(u8 Copy_u8PORT, u8 Copy_u8PIN							);
DIO_ErrorStatus DIO_enumGetPinValue				(u8 Copy_u8PORT, u8 Copy_u8PIN, u8 *Pointer_u8Data		);
DIO_ErrorStatus DIO_enumConnDisconnPinIntPullup	(u8 Copy_u8PORT, u8 Copy_u8PIN, u8 Copy_u8IntPullupState);

//2- IO Port				
DIO_ErrorStatus DIO_enumSetPortDirection		(u8 Copy_u8PORT, u8 Copy_u8Direction					);
DIO_ErrorStatus DIO_enumSetPortValue			(u8 Copy_u8PORT, u8 Copy_u8Value						);
DIO_ErrorStatus DIO_enumTogglePortValue			(u8 Copy_u8PORT											);
DIO_ErrorStatus DIO_enumGetPortValue			(u8 Copy_u8PORT, u8 *Pointer_u8Data						);

//3- IO Nibble
DIO_ErrorStatus DIO_enumSetLowNibblesValue		(u8 Copy_u8PORT, u8 Copy_u8Value						);
DIO_ErrorStatus DIO_enumSetHighNibblesValue		(u8 Copy_u8PORT, u8 Copy_u8Value						);

#endif
