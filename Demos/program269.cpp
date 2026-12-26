#include<iostream>
using namespace std;

int main()
{
	int No = 0;

	printf("Enter Number : \n");
	scanf("%d",&No);	

	cout<<"Decimal : "<<std::dec<<No;
	cout<<"Octal :"<<std::oct<<No;
	cout<<"Hexadecimal : "<<std::hex<<No;
	
	
	return 0;
}
