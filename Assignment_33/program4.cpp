/*
Write a program which accept one number , two positions from user and
check whether bit at first or bit at second position is ON or OFF.
*/

#include<iostream>
using namespace std;

typedef unsigned int UINT;

bool ChkBit(UINT No,int pos1,int pos2)
{
	UINT iMask = 1;
	bool result = false;
	UINT iMask_1 = 1;
	UINT iMask_2 = 1;
	
	iMask_1 = iMask_1<<pos1;
	iMask_2 = iMask_2<<pos2;
	
	if(((iMask_1 & No) == iMask_1) || ((iMask_2 & No) == iMask_2))
	{
		result = true;
	}
	
	return result;
}

int main()
{
	UINT No = 0;
	bool ret = false;
	int pos1 = 0;
	int pos2 = 0;
	
	cout<<"Enter Number : \n";
	cin>>No;
	
	cout<<"Enter first Position : \n";
	cin>>pos1;
	
	cout<<"Enter second Position : \n";
	cin>>pos2;
	
	
	ret = ChkBit(No,pos1,pos2);
	
	if(ret)
	{
		cout<<"TRUE\n";
	}
	else
	{
		cout<<"FALSE\n";
	}
	return 0;
}
