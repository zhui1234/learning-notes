#include<bits/stdc++.h>
using namespace std;

const int N=100010,Mod=998244353;
int n,m,a,b;
string s;
int f[N]={1},g[N],ans;
int Pow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1)res=1LL*res*x%Mod;
		x=1LL*x*x%Mod;
		y>>=1;
	}
	return res;
}
void init()
{
	for(int i=1;i<N;i++)f[i]=1LL*i*f[i-1]%Mod;
	g[N-1]=Pow(f[N-1],Mod-2);
	for(int i=N-1;i>=1;i--)g[i-1]=1LL*g[i]*i%Mod;
}
void solve()
{
	cin>>n>>m>>a>>b;
	cin>>s;
	int num0=0,num1=0;
	for(int i=0;i<m;i++)
	{
		if(s[i]=='0')num0++;
        else num1++;
		if(i>=a)
        {
            if(s[i-a]=='0')num0--;
            else num1--;
        }
		if(num1>b || num0>a-b)
		{
			cout<<"0\n";
			return;
		}
	}
	if(m<a)
	{
		if(a-m<b-num1 || a-m<a-b-num0)cout<<0<<'\n';
		else
		{
			ans=(1LL*f[a-m]*g[b-num1]%Mod)*g[a-m-b+num1]%Mod;
			cout<<ans<<'\n';
		}
	}
	else
	{
		cout<<1<<'\n';
	}
}

int main()
{
	freopen("in.txt","r",stdin);
	//freopen("out.txt","w",stdout);
	init();
	int T=1;
	cin>>T;
	while(T--)solve();
	return 0;
}
