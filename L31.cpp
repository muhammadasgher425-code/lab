#include<iostream>
using namespace std;
int maim()
{
	int a,b,c;
	cout<<"Enter three numbers";
	cin>>a>>b>>c;
	if(a>b)
	{
		if(a>c)
		{
			cout<<"Largest number"<<a<<endl;
		}
		else
		cout<<"Largest number"<<c<<endl;
	}
	if(b>c)
	{
		cout<<"Largest number"<<b<<endl;
	}
	else
	cout<<"Largest number"<<c<<endl;
	return 0;
}