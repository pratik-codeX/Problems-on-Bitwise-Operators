//Accept number from user and off its sevent bit

#include<iostream>
using namespace std;

typedef unsigned int UINT;	//compiler krto he 

UINT changeBit(UINT iNo)
{
	
	UINT iMask =  4294965247;
	UINT result = 0;
	
	result = iNo & iMask;
	
	return result;
}

int main()
{
	UINT No = 0;
	UINT iRet = 0;	
	
	printf("Enter Number : \n");
	scanf("%d",&No);	
		
	iRet = changeBit(No);
	cout<<"Updated number is "<<iRet<<"\n";

	
	return 0;
}
