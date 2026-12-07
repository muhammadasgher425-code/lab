#include<iostream>
using namespace std;
int main()
{
	int level=0;
	cout<<"water level";
	cin>>level;
	while(level<100)
	{
		cout<<"water level";
		cin>>level;
		if(
		level<0||level>100)
		cout<<"invalid Enter 0-100"<<endl;
	}
	cout<<"Tank is full"<<endl;
	return 0;
}