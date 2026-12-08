#include<bits/stdc++.h>
using namespace std;

const int N=100010;
int n,x,y;
int Log(int k)
{
	int res=1;
	for(int i=4;i>=0;i--)
	{
		if((k>>(1<<i)))
		{
			k>>=(1<<i);
			res+=(1<<i);
		}
	}
	return res;
}
void solve()
{
	scanf("%d %d %d",&n,&x,&y);
	if(n==1)
	{
		cout<<y<<'\n';
		return;
	}
	long long ans=1LL*Log(n)*y;
	//cout<<Log(n)<<'\n';
	ans+=1LL*((n+1)/2-1)*x;
	n>>=1;
	while(n)
	{
		ans+=1LL*(n+1)/2*x;
		n>>=1;
	}
	cout<<ans<<'\n';
}

int main()
{
	//freopen("in.txt","r",stdin);
	//for(int i=2;i<=12;i++)cout<<Log(i)<<' ';
	//cout<<'\n';
	int T=1;
	scanf("%d",&T);
	while(T--)solve();
	return 0;
}
