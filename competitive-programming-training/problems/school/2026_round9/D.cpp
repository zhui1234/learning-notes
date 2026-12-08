#include<bits/stdc++.h>
using namespace std;

const int N=100010,INF=10;
long long n;
int ans[INF],f[N][INF],g[N];
void print(int x)
{
	printf("%d\n",ans[0]+f[x][0]);
	for(int i=1;i<=ans[0];i++)
		printf("%d ",ans[i]);
	for(int i=1;i<=f[x][0];i++)
		printf("%d ",f[x][i]);
	printf("\n");
}
void solve()
{
	scanf("%lld",&n);
	ans[0]=0;
	for(int i=1,x;i<=2 && n;i++)
	{
		x=sqrt(n);
        while(1LL*x*x > n)x--;
        while(1LL*(x+1)*(x+1) <= n)x++;
		ans[++ans[0]]=x;
		n-=1LL*x*x;
	}
	print(n);
}
void init()
{
	for(int i=1;i<N;i++)
		f[i][0]=INF;
	for(int i=1;i*i<N;i++)
		f[i*i][0]=1,f[i*i][1]=i;
	for(int i=2;i<N;i++)
	{
		if(f[i][0]==1)
			continue;
		int minn,sum=INF,num;
		for(int j=1;2*j*j<=i;j++)
		{
			num=f[j*j][0]+f[i-j*j][0];
			if(sum>num)
			{
				minn=j*j;
				sum=num;
			}
		}

		f[i][0]=sum;
		int x=f[minn][0],y=f[i-minn][0];
		for(int j=1;j<=x;j++)
			f[i][j]=f[minn][j];
		for(int j=1;j<=y;j++)
			f[i][j+x]=f[i-minn][j];
	}
}

int main()
{
	//freopen("in.txt","r",stdin);
	init();
	/*
	for(int i=1;i<=10;i++)
		cout<<i<<' ',print(i);
	*/
	int T=1;
	scanf("%d",&T);
	while(T--)solve();
	return 0;
}
