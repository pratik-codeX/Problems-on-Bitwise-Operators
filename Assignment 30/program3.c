//Write a program which checks whether 7th & 15th & 21st , 28th bit
//is On or OFF.

#include<stdio.h>
#include<stdbool.h>

typedef int BOOL;
typedef unsigned int UINT;

bool ChkBit(UINT No)
{
	
	UINT result = 0;
	UINT iMask_7 = 1;
	UINT iMask_15 = 1;
	UINT iMask_21 = 1;
	UINT iMask_28 = 1;
	UINT iMask = 0;
	
	iMask_7 = iMask_7 << 6;
	iMask_15 = iMask_15 << 14;
	iMask_21 = iMask_21 << 20;
	iMask_28 = iMask_28 << 27;
	
	iMask = iMask_7 | iMask_15 | iMask_21 | iMask_28;
	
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
	
	if(ret == true)
	{
		printf("7th & 15th & 21st , 28th bit ON\n");
	}
	else
	{
		printf("7th & 15th & 21st , 28th bit OFF\n");
	}
	
	return 0;
}
