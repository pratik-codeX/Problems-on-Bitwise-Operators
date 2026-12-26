/*
Write a program which accept one number from user and check whether
9th or 12th bit is on or off.
*/

#include<iostream>
using namespace std;


typedef unsigned int UINT;

bool ChkBit(UINT No)
{
	UINT iMask = 1;
	UINT result = 0;
	UINT iMask_9 = 1;
	UINT iMask_12 = 1;
	
	iMask_9 = iMask_9 <<8;
	iMask_12 = iMask_12 <<11;
	
	iMask = iMask_9 | iMask_12;
	
	result = No & iMask;
	
	if(result == iMask_9 || result == iMask_12)
	{
		result = true;
	}
	else
	{
		result = false;
	}
	
	return result;	
}

int main()
{
	UINT No = 0;
	int ret = 0;
	cout<<"Enter Number : \n";
	cin>>No;
	
	ret = ChkBit(No);
	if(ret == true)
	{
		cout<<"Bit is ON\n";
	}
	else
	{
		cout<<"Bit is OFF\n";
	}	
	
	
	return 0;
}
