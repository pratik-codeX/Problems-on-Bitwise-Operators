/*
Write a program which accept two numbers from user and display position
of common ON bits from that two numbers.

Input :	10	15	(1010	1111)
Output :2	4	
*/

#include<iostream>
using namespace std;


typedef unsigned int UINT;

void CommonBits(UINT No1,UINT No2)
{
	UINT iMask = 1;
	int bit = 0;
	int pos = 1;
	
	while(bit < 32)
	{
		iMask = iMask << bit;
		
		if(((No1 & iMask) == iMask) && ((No2 & iMask) == iMask))
		{
			cout<<pos<<endl;
		}
		
		//cout<<pos<<endl;
		iMask = 1;
		pos = pos +1;
		bit++;
	}
	
	//return bit;	
}

int main()
{
	UINT No1 = 0;
	UINT No2 = 0;
	
	cout<<"Enter First Number : \n";
	cin>>No1;
	
	cout<<"Enter Second Number : \n";
	cin>>No2;
	
	CommonBits(No1,No2);
	
	//cout<<"Number is : "<<ret<<endl;
		
	return 0;
}
