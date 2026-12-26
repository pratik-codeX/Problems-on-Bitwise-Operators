#include<iostream>
using namespace std;

bool chkBit(int iNo)
{
	int iMask = 8;
	int result = 0;
	
	result = iNo & iMask; 
	
	if(result == 0)
	{
		return false;
	}
	else
	{
		return true;
	}
}

int main()
{
	int No = 0;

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
