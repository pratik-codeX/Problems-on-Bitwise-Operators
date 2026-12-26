#include<iostream>
using namespace std;

typedef unsigned int UINT;	//compiler krto he 

bool chkBit(UINT iNo)
{
	UINT iMask =  67108864;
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
		cout<<"Twenty Seventh bit is ON\n";
	}
	else
	{	
		cout<<"Twenty Seventh bit is Off\n";
	}
	
	return 0;
}
