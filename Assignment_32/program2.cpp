/*
Write a program which accept one number and position from user and off
that bit. Return modified number.
*/

#include<iostream>
using namespace std;


typedef unsigned int UINT;

UINT OffBit(UINT No,int pos)
{
	UINT iMask = 1;
	UINT result = 0;
	
	iMask = iMask << pos-1;
	
	//cout<<iMask;
	
	result = No ^ iMask;
	
	return result;	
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
	
	ret = OffBit(No,pos);
	
	cout<<"Number is : "<<ret<<endl;
		
	return 0;
}
