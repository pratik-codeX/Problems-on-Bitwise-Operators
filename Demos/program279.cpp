#include<iostream>
using namespace std;

typedef unsigned int UINT;	//compiler krto he 

bool chkBit(UINT iNo,int iPos)
{

	if(iPos <= 0 && iPos > 32)
	{
		cout<<"Invalid Bit position\n";
		return false;
	}
	
	UINT iMask =  1;
	UINT result = 0;
	
	iMask  = iMask << iPos - 1;
	
	result = iNo & iMask;
	
	return result == iMask;
}

int main()
{
	UINT No = 0;
	int iloc = 0;
	
	printf("Enter Number : \n");
	scanf("%d",&No);	
	
	printf("Please Enter the Position \n");
	scanf("%d",&iloc);
	
	if(chkBit(No,iloc) == true)
	{
		cout<<"bit is ON at "<<iloc <<"location\n";
	}
	else
	{	
	cout<<"bit is Off at "<<iloc <<"location\n";
	}
	
	return 0;
}
