//Accept number from user and off its 12 bit

#include<iostream>
using namespace std;

typedef unsigned int UINT;	

UINT changeBit(UINT iNo)	//12
{
	
	UINT iMask =  0xfffff7ff;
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
