#include<iostream>
using namespace std;
int main()
{
	int i,j;
	int count=0;
	for(i=1;i<=200;i++)
	{
		for(j=1;j<=i;j++)
		{
			if(i%j==0)
			count++;
		}
		if(count==2)
		cout<<i<<" "<<endl;
	}
	return 0;
}