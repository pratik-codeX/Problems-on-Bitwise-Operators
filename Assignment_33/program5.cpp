/*
Write a program which accept one number from user and range of
positions from user. Toggle all bits from that range.
Input : 897 9 13
Toggle all bits from position 9 to 13 of input number ie 879.
*/

#include<iostream>
using namespace std;

typedef unsigned int UINT;

UINT ToggleBitRange(UINT iNo, int iStart, int iEnd)
{

	UINT Mask = 1;
	
	if(iStart < 1 || iEnd > 32)
	{
		cout<<"Invalid Position \n";
		return -1;
	}	
		
	while(iStart <= iEnd)
	{
		Mask = Mask<< (iStart -1);
		iNo = iNo ^ Mask;
		
		iStart++;
		
		Mask = 1;
	}
	
	return iNo;
}
	
int main()
{
	UINT No = 0;
	UINT ret = 0;
	UINT pos1 = 0;
	UINT pos2 = 0;
	
	cout<<"Enter Number : \n";
	cin>>No;
	
	cout<<"Enter first position\n";
	cin>>pos1;
	
	cout<<"Enter Second Position\n";
	cin>>pos2;
	
	ret = ToggleBitRange(No,pos1,pos2);
	
	cout<<"Number is : "<<ret<<endl;
		
	return 0;
}
