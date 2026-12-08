#include<bits/stdc++.h>
using namespace std;

const int N=200010;
int n,m,op,num;
long long x,ans;
map<long long,int>a;
void solve()
{
	scanf("%d %d\n",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&x);
        if(!a.count(x) || a[x]==2)a[x]=1;
        else a[x]=2;
	}
	while(m--)
	{
		scanf("%d %lld",&op,&x);
		if(op==1)
		{
			if(a.count(x) && a[x]!=0)
            {
                a[x+1]+=a[x];
                if(a[x+1]&1)a[x+1]=1;
                else a[x+1]=2;
            }
		}
		else
		{
			if(a.count(x))
				a[x]=0;
		}
	}
	for(auto &[x,y]:a)
	{
		if(y)
            num=1;
        if(y==1)
			ans=ans^x;
	}
	if(!num)
		printf("-1");
	else
		printf("%lld",ans);
}

int main()
{
	//freopen("in.txt","r",stdin);
	int T=1;
	while(T--)solve();
	return 0;
}
