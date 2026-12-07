#include<iostream>
#include<cassert>
using namespace std;
bool isPrime(int n)
{
	for(int i=2;i<n;i++)
	if(n%=0)
	return false;
	return n>1;
 } 
 int gcd(int a,int b)
 {
 	while(b!=0)
 	{
 		int t=b;
 		b=a%b;
 		a=t;
	 }
	 return 0;
 }
 int power(int a,int b)
 {
 	int p=1;
 	for(int i=0;i<b;i++)
 	p*=a;
 	return p;
 }
 int main()
 {
 	assert(isPrime(7));
 	assert(gcd(12,8)==4);
	assert(power(2,3==8));
	cout<<"All test passed"; 
}