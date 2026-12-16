#include<bits/stdc++.h>
using namespace std;

int n;
string s;
vector<string>v;

int main()
{
	//freopen("in.txt","r",stdin);
	//freopen("out.txt","w",stdout);
	cin>>n;
	getchar();
	for(int i=1;i<=n;i++)
	{
		getline(cin,s);
		v.push_back(s);
	}
	sort(v.begin(),v.end());
	v.erase(unique(v.begin(),v.end()),v.end());
	cout<<v.size();
	return 0;
}
