#include<iostream>
using namespace std;

typedef unsigned int UINT;	//compiler krto he 

UINT changeBit(UINT iNo,int iPos)
{
	UINT iMask =  1;
	UINT result = 0;
	
	iMask  = iMask << (iPos - 1);
	iMask = ~iMask;
	
	result = iNo & iMask;
	
	return result;
}

int main()
{
	UINT No = 0;
	int iloc = 0;
	int iRet = 0;
	
	printf("Enter Number : \n");
	scanf("%d",&No);	
	
	printf("Please Enter the Position \n");
	scanf("%d",&iloc);
	
	iRet = changeBit(No,iloc);
	
	cout<<"Updated Number is :"<<iRet<<endl;
	
	return 0;
}
