//Write a program which checks whether 7th & 8th & 9th bit is On or
//OFF.

#include<stdio.h>
#include<stdbool.h>

typedef int BOOL;
typedef unsigned int UINT;

bool ChkBit(UINT No)
{
	
	UINT result = 0;
	UINT iMask_7 = 1;
	UINT iMask_8 = 1;
	UINT iMask_9 = 1;
	UINT iMask = 0;
	
	iMask_7 = iMask_7 << 6;
	iMask_8 = iMask_8 << 7;
	iMask_9 = iMask_9 << 8;
	
	iMask = iMask_7 | iMask_8 | iMask_9;
	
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
		printf("7th & 8th & 9th bits are bit ON\n");
	}
	else
	{
		printf("7th & 8th & 9th bits are OFF\n");
	}
	
	return 0;
}
