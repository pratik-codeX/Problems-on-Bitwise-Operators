#include<iostream>
using namespace std;

bool chkBit(unsigned int iNo)
{
	unsigned int iMask = 8;
	unsigned int result = 0;
	
	result = iNo & iMask;
	
	return result == iMask;
}

int main()
{
	unsigned int No = 0;

	printf("Enter Number : \n");
	scanf("%d",&No);	

	if(chkBit(No) == true)
	{
		cout<<"fourth bit is ON\n";
	}
	else
	{	
		cout<<"fourth bit is Off\n";
	}
	
	return 0;
}
