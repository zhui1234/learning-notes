#include<bits/stdc++.h>
using namespace std;

const int N=100010;
int n,a[N],maxx;
long long sum;

int main()
{
	//freopen("in.txt","r",stdin);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		maxx=max(maxx,a[i]);
		sum+=a[i];
	}
	if(1LL*maxx*2 == sum)
	{
		cout<<maxx+1;
	}
	else
	{
		if(sum <= 1LL*maxx*2)
			cout<<sum-maxx;
		else
			cout<<-1;
	}

	return 0;
}
