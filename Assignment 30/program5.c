//Write a program which checks whether first and last bit is On or
//OFF. First bit means bit number 1 and last bit means bit number 32.

#include<stdio.h>
#include<stdbool.h>

typedef int BOOL;
typedef unsigned int UINT;

bool ChkBit(UINT No,UINT ipos1,UINT ipos2)
{
	UINT result = 0;
	UINT iMask_1 = 1;
	UINT iMask_32 = 1;
	UINT iMask = 0;
	
	
	
	iMask_1 = iMask_1 << ipos1-1;
	
	//printf("%d\n",iMask_1);
	
	iMask_32 = iMask_32 << ipos2 - 1;
	
	iMask = iMask_1 | iMask_32;
	
	result = No & iMask;
	
	return result == iMask;
}

int main()
{
	UINT No = 0;
	bool ret = 0;
	
	printf("Enter Number : \n");
	scanf("%u",&No);
	
	ret = ChkBit(No,1,32);
	
	if(ret == true)
	{
		printf("1th & 32th bits are bit ON\n");
	}
	else
	{
		printf("1th & 32th bits are OFF\n");
	}
	
	return 0;
}
