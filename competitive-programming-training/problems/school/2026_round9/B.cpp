#include<bits/stdc++.h>
using namespace std;

int n,m=8,x;
string s;

int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>s;
		for(int j=0;j<m;j++)
		{
			x<<=1;
			x+=s[j]-'0';
		}
		cout<<(char)x;
	}
	return 0;
}
