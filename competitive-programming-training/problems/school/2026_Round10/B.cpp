#include<bits/stdc++.h>
using namespace std;

int n;
string s,t;

int main()
{
	//freopen("in.txt","r",stdin);
	//freopen("out.txt","w",stdout);
	cin>>n;
	getchar();
	while(n--)
	{
		getline(cin,s);
		int len=s.size();
		cout<<s.substr(0,len-1)<<" more.\n";
	}
	return 0;
}
