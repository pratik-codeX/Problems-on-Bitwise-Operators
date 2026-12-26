/*
Write a program which accept one number from user and toggle contents
of first and last nibble of the number. Return modified number. (Nibble is a
group of four bits)
*/

#include<iostream>
using namespace std;

typedef unsigned int UINT;

UINT toggle(UINT No)
{
	UINT iMask = 0xf000000f;

	UINT result = No ^ iMask;
		
	return result;	
}

int main()
{
	UINT No = 0;
	UINT ret = 0;
	
	cout<<"Enter Number : \n";
	cin>>No;
	
	ret = toggle(No);
	
	cout<<"Number is : "<<ret<<endl;
		
	return 0;
}
