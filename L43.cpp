#include<iostream>
using namespace std;
int main()
{
	int n,factorial=1,sum=0,tem=n;
	cout<<"Enter a number";
	cin>>n;
	for(int i=1;i<=n;i++)
	factorial*=1;
	while(tem>0)
	{
		sum+=tem%10;
		tem/=10;
	}
	cout<<"factorial"<<factorial<<endl;
	cout<<"sum"<<sum<<endl;
	return 0;
}