#include<iostream>
using namespace std;

typedef unsigned int UINT;	//compiler krto he 

bool chkBit(UINT iNo)
{
	UINT iMask =  2048;
	UINT result = 0;
	
	result = iNo & iMask;
	
	return result == iMask;
}

int main()
{
	UINT No = 0;

	printf("Enter Number : \n");
	scanf("%d",&No);	

	if(chkBit(No) == true)
	{
		cout<<"Twelth bit is ON\n";
	}
	else
	{	
		cout<<"Twelth bit is Off\n";
	}
	
	return 0;
}
