#include<iostream>
using namespace std;
int main()
{
	int secret=25,guess;
	for(int i=1;i<=7;i++)
	{
	cout<<"guess number";
	cin>>guess;
	if(guess==secret)
	cout<<"correct guess";
	else if(guess<secret)
	cout<<"too small";
	else
	cout<<"too large";
}
return 0;
}