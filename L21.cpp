#include<iostream>
using namespace std;
int main()
{
	double c,f,k;
	cout<<"Enter celsius";
	cin>>c;
	f=(c*9/5)+32;
	k=c+273;
	cout<<"fahrenheit"<<f<<endl;
	cout<<"kelvin"<<k<<endl;
	return 0;
}