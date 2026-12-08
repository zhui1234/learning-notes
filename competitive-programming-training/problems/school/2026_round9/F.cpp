#include<bits/stdc++.h>
using namespace std;

const int N=200010;
int n,k;
int a[N];
void solve()
{
	scanf("%d %d\n",&n,&k);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
	sort(a+1,a+n+1);
	printf("%d",a[n]);
	int l=1,r=n-1,last=a[n];
	while(l<=r)
	{
		if(a[r] > last-k)
		{
			printf(" %d",a[r]);
			last=a[r];
			r--;
		}
		else
		{
			printf(" %d",last-k);
			last-=k;
			l++;
		}
	}
}

int main()
{
	//freopen("in.txt","r",stdin);
	int T=1;
	while(T--)solve();
	return 0;
}
