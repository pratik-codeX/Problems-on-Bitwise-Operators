#include<iostream>
using namespace std;

void countOne(int iNo)
{
	//int iDigit = 0;
	int iCntO = 0,iCntZ = 0;
	
	while(iNo != 0)
	{
	    iNo =  (iNo % 2) * iNo;
	
	//cout<<iDigit;
		
		if(iDigit == 1)
		{
			iCntO++;
		}
		else
		{
			iCntZ++;
		}
		
		//iNo = iNo / 2;
	}
	
	cout<<"Ones are :"<<iCntO<<endl;
	
	
	cout<<"Zeros are :"<<iCntZ<<endl;
}
void displayBinary(int iNo)
{
	int iDigit = 0;
	
	cout<<"Binary Conversion is : \n";
	
	
	while(iNo != 0)
	{
		iDigit = iNo % 2;
		
		cout<<iDigit;
		iNo = iNo /2;
	}
	
	cout<<"\n";
	
}

int main()
{
	int iValue = 0;
	
	cout<<"Enter Number :\n";
	cin>>iValue;
	
	//displayBinary(iValue);
	countOne(iValue);
	
	
	return 0;
}
