/*
Write a program which accept one number and position from user and
check whether bit at that position is on or off. If bit is one return TURE
otherwise return FALSE.
*/

#include<iostream>
using namespace std;


typedef unsigned int UINT;

bool ChkBit(UINT No,int pos)
{
	UINT iMask = 1;
	UINT result = 0;
	
	iMask = iMask << pos-1;
	
	//cout<<iMask;
	
	result = No ^ iMask;
	
	return result != No;	
}

int main()
{
	UINT No = 0;
	UINT ret = 0;
	int pos = 0;
	
	cout<<"Enter Number : \n";
	cin>>No;
	
	cout<<"Enter Position : \n";
	cin>>pos;
	
	ret = ChkBit(No,pos);
	
	if(ret == true)
	{
		cout<<"Bit is On at "<<pos<<" nd Position"<<endl;
		
	}
	else
	{	
		cout<<"Bit is Off at "<<pos<<" Position"<<endl;	
	}
	
	return 0;
}
