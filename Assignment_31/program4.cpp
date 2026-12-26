//Write a program which accept one number from user and toggle 7th and
//10th bit of that number. Return modified number

#include<iostream>
using namespace std;

typedef unsigned int UINT;

UINT ToggleBit(UINT No)	
{
	UINT iMask1 = 1;
	UINT iMask2 = 1;
	UINT iMask = 0;
	
	UINT result = 0;
	
	iMask1 = iMask1<<6;
	iMask2 = iMask2<<9;
	
	iMask = iMask1 | iMask2;
	//iMask1 = ~iMask1;
	
	result = iMask ^ No;
	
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
