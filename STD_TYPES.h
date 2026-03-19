/*
*<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<		STD_TYPES.h		>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
*
*	Author	:	Yousef	Hamouda
*	Layer	:	LIB
*
*/

#ifndef	_STD_TYPES_H_		//if STD_TYPES.h did not include before using any other file in the project, include it. If yes, ignore it.
#define	_STD_TYPES_H_


typedef unsigned char 				u8; 	//unsigned char is 8bits data type (1B) -> range from 0 to 255
typedef unsigned short int			u16;	//short is always 16bits (2B)
typedef unsigned long int			u32;	//long is aways 32bits (4B)
typedef unsigned long long int		u64;	//first long 32bits. So, long of the long is 64bits(8B)

typedef signed char 				s8; 	//signed char is 8bits data type (1B)
typedef signed short int			s16;	//short is always 16bits (2B)
typedef signed long int				s32;	//long is aways 32bits (4B)
typedef signed long long int		s64;	//first long 32bits. So, long of the long is 64bits(8B)


typedef float						f32;	//float is 32bits (4B)
typedef double						d64;	//dpuble is 64bits (8B)


#endif			/*	STD_TYPES_H_	*/		