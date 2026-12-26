//Write a program which checks whether 15th bit is On or OFF.

#include<stdio.h>
#include<stdbool.h>

typedef int BOOL;
typedef unsigned int UNIT;

#define TRUE 1
#define FALSE 0

bool ChkBit(UNIT No)
{
	UNIT iMask = 1;
	UNIT result = 0;
	
	iMask = iMask<<14;
	
	result = No & iMask;
	
	return result == iMask;
}

int main()
{
	UNIT No = 0;
	bool ret = 0;
	
	printf("Enter Number : \n");
	scanf("%u",&No);
	
	ret = ChkBit(No);
	
	if(ret == TRUE)
	{
		printf("15th Bit is ON\n");
	}
	else
	{
		printf("15th Bit is OFF\n");
	}
	
	return 0;
}
