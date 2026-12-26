//Write a program which accept one number from user and off 7th bit of that
//number if it is on. Return modified number.

#include<iostream>
using namespace std;


typedef unsigned int UINT;

UINT OffBit(UINT No)	//10
{
	UINT iMask = 1;
	UINT result = 0;
	
	iMask = iMask << 6;
	iMask = ~iMask;
	
	result = iMask & No;
	
	return result;
}

int main()
{
	UINT No = 0;
	UINT ret = 0;
	
	printf("Enter Number : \n");
	scanf("%u",&No);
	
	ret = OffBit(No);
	
	printf("Number is : %u\n",ret);
	

	return 0;
}
