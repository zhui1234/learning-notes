#include<bits/stdc++.h>
using namespace std;

const int N=100010;
int n,maxx;
int pre[N],nex[N];
queue<pair<int,int> >q1,q2;
int Pow(int x)
{
	return x*x*x;
}
int bfs()
{
	while(!q1.empty() || !q2.empty())
	{
		if(!q1.empty())
		{
			pair<int,int> now=q1.front();
			q1.pop();
			if(nex[now.first])
			{
				if(now.second >= nex[now.first])continue;
				return now.first;
			}
			for(int i=now.second+1;;i++)
			{
				int next=now.first+Pow(i);
				if(next>n)break;
				pre[next]=i;
				if(nex[next])
				{
					if(i>=nex[next])break;
					return next;
				}
				q1.push({next,i});
			}
		}
		if(!q2.empty())
		{
			pair<int,int> now=q2.front();
			q2.pop();
			if(pre[now.first])
			{
				if(pre[now.first] >= now.second)continue;
				return now.first;
			}
			for(int i=now.second-1;i>=1;i--)
			{
				int next=now.first-Pow(i);
				if(next<0)break;
				//cout<<next<<' '<<i<<'\n';
				nex[next]=i;
				if(pre[next])
				{
					if(pre[next]>=i)break;
					return next;
				}
				q2.push({next,i});
			}
		}

	}
	return 0;
}

int main()
{
	//freopen("in.txt","r",stdin);
	//freopen("out.txt","w",stdout);
	cin>>n;
	for(int i=1;;i++)
	{
		if(Pow(i)>n)break;
		if(Pow(i)==n)
		{
			cout<<"1\n"<<i;
			return 0;
		}
		q1.push({Pow(i),i}),pre[Pow(i)]=i;
		maxx=i;
		//cout<<i<<' '<<Pow(i)<<' '<<pre[Pow(i)]<<'\n';
	}
	for(int i=maxx;i>=1;i--)
	{
		q2.push({n-Pow(i),i}),nex[n-Pow(i)]=i;
		//cout<<i<<' '<<Pow(i)<<' '<<nex[n-Pow(i)]<<'\n';
	}
	int mid=bfs();
	if(!mid)
		cout<<-1;
	else
	{
		vector<int>ans;

		for(int i=mid;i;i-=Pow(pre[i]))
		{
			ans.push_back(pre[i]);
			//cout<<i<<' ';
		}
		for(int i=mid;i<n;i+=Pow(nex[i]))
		{
			ans.push_back(nex[i]);
			//cout<<i<<' ';
		}

		int Ans=ans.size();
		cout<<Ans<<'\n';
		for(int i=0;i<Ans;i++)
			cout<<ans[i]<<' ';
	}
	return 0;
}
