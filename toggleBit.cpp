#include<iostream>
using namespace std;

typedef unsigned int UINT;	//compiler krto he 

UINT toggelBit(UINT iNo,int iPos)
{
	UINT iMask =  1;
	UINT result = 0;

	iMask  = iMask << (iPos - 1);
	
	result = iNo ^ iMask;
	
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
	
	iRet = toggelBit(No,iloc);
	
	cout<<"Updated Number is :"<<iRet<<endl;
	
	return 0;
}
