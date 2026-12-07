#include<iostream>
using namespace std;
double area(double r)
{
	return 3.14*r*r;
}
double area(double l,double w)
{
	return l*w;
}
double area(double b,double h,int)
{
	return b*h/2;
}
int main()
{
	cout<<area(5)<<endl;
	cout<<area(4,5)<<endl;
	cout<<area(4,6,1);
}