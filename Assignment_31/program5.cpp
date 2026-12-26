//Write a program which accept one number from user and on its first 4
//bits. Return modified number.

#include<iostream>
using namespace std;

typedef unsigned int UINT;

UINT OnBit(UINT No)	
{
	UINT iMask = 15;
	UINT result = 0;
	iMask = iMask << 0;
	
	//printf("%d\n",iMask);
	
	result = iMask | No;
	
	return result;
}

int main()
{
	UINT No = 0;
	UINT ret = 0;
	
	printf("Enter Number : \n");
	scanf("%u",&No);
	
	ret = ToggleBit(No);
	
	printf("Number is : %u\n",ret);
	

	return 0;
}
