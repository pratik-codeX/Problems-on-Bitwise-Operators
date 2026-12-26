/*
Write a program which accept one number from user and count number of
ON (1) bits in it without using % and / operator.

Input : 11
Output : 3

*/
	
#include<iostream>
using namespace std;

typedef unsigned int UINT;

int ChkBit(UINT No)
{
	UINT i = 0;
	UINT iMask = 1;
	int iCnt = 0;
	UINT bit = 1;
	
	while(iCnt < 32)
	{
		iMask = iMask<<iCnt;
		
		//cout<<"Mask is :"<<iMask<<endl;
		bit = No & iMask;
		
		if(bit == iMask)
		{
			i++;
		}
		iCnt++;
		iMask = 1;
	}
	
	return i;	
}

int main()
{
	UINT No = 0;
	UINT ret = 0;
	int pos = 0;
	
	cout<<"Enter Number : \n";
	cin>>No;

	
	ret = ChkBit(No);
	
	cout<<"ON bits are : "<<ret<<endl;
	
	return 0;
}
