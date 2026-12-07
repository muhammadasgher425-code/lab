#include<iostream>
using namespace std;
int main()
{
	int s,h,m,sec;
	cout<<"Enter second";
	cin>>s;
	h=s/3600;
	m=(s%3600)/60;
	sec=s%3600;
	cout<<"hours"<<h<<endl;
	cout<<"miunt"<<m<<endl;
	cout<<"second"<<sec<<endl;
	return 0;
}