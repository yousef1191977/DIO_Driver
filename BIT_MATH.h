/*
*<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<		BIT_MATH.h		>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
*
*	Author	:	Yousef	Hamouda
*	Layer	:	LIB
*
*/

#ifndef	_BIT_MATH_H_		//if  BIT_MATH.h did not include before using any other file in the project, include it. If yes, ignore it.
#define	_BIT_MATH_H_

#define SET_BIT(reg,bit)		reg|=(1<<bit)
#define CLR_BIT(reg,bit)		reg&=(~(1<<bit))
#define TOG_BIT(reg,bit)		reg^=(1<<bit)
#define GET_BIT(reg,bit)		(reg&(1<<bit))>>bit

#define IS_BIT_SET(reg,bit)		(reg&(1<<bit))>>bit
#define IS_BIT_CLR(reg,bit)		!(reg&(1<<bit))>>bit

#define RoR(reg,num)			reg=(reg<<(REGISTER_SIZE-num)) | (reg>>(num))
#define RoL(reg,num)			reg=(reg>>(REGISTER_SIZE-num)) | (reg<<(num))

#endif			/*	 BIT_MATH_H_	*/	