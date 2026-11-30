#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

const int N=110,M=10010;
int n,m,ans;
int head[N],to[M],Next[M],tot;
int match[N],Match[N];
bool vis[N];
bool pd(int u)
{
    for(int i=head[u];i;i=Next[i])
    {
        int v=to[i];
        if(vis[v])continue;
        vis[v]=1;
        if(!match[v] || pd(match[v]))
        {
            match[v]=u;
            Match[u]=v;
            return 1;
        }
    }
    return 0;
}
int main()
{
#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    //freopen("out.txt", "w", stdout);
#endif

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>m>>n;
    int u,v;
    while (cin>>u>>v && u!=-1)
        to[++tot]=v,Next[tot]=head[u],head[u]=tot;
    for(int i=1;i<=m;i++)
    {
        for(int j=m+1;j<=n;j++)vis[j]=0;
        if(pd(i))
            ans++;
    }
    cout<<ans<<'\n';
    for(int i=1;i<=m;i++)
        if(Match[i])
            cout<<i<<' '<<Match[i]<<'\n';
    return 0;
}
