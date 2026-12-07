#include<iostream>
using namespace std;
int main()
{
	double a,b;
	int choice;
	cout<<"Enter two numbers";
	cin>>a>>b;
	cout<<"1 for addition"<<"2 for multiplication"<<"3 for division"<<"4 for substration"<<endl;
	cin>>choice;
	switch(choice)
	{
		case 1:
			cout<<"resualt"<<a+b<<endl;
			break;
			case 2:
				cout<<"resualt"<<a*b<<endl;
				break;
				case 3:
				if(b!=0)
				cout<<"resualt"<<a/b<<endl;
				cout<<"cannot divide by zero";
				break;
				cout<<"resualt"<<a-b<<endl;
				break;
				default:
				cout<<"invalid input"<<endl;
	}
	return 0;
}