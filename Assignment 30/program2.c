//Write a program which checks whether 5th & 18th bit is On or OFF.

#include<stdio.h>
#include<stdbool.h>

typedef int BOOL;
typedef unsigned int UINT;

#define TRUE 1
#define FALSE 0

bool ChkBit(UINT No)
{
	UINT iMask1 = 1;
	UINT iMask2 = 1;
	UINT iMask = 0;
	UINT result = 0;
		
	iMask1 = iMask1<<4;

	iMask2 = iMask2<<17;
	
	iMask = iMask1 | iMask2;
	
	result = No & iMask;
	
	return result == iMask;
}

int main()
{
	UINT No = 0;
	bool ret = 0;
	
	printf("Enter Number : \n");
	scanf("%u",&No);
	
	ret = ChkBit(No);
	
	if(ret == TRUE)
	{
		printf("5th and 18th Bit is ON\n");
	}
	else
	{
		printf("5th and 18th Bit is OFF\n");
	}
	
	return 0;
}
