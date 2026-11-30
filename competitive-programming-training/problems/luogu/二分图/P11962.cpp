#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
const int N=200010;
int n;
int head[N],to[N<<1],Next[N<<1],tot;
int d[N],cnt;
bool vis[N];
void add(int u,int v)
{
    to[++tot]=v;
    Next[tot]=head[u];
    head[u]=tot;
}
void dfs(int u)
{
    for(int i=head[u];i;i=Next[i])
    {
        int v=to[i];
        if(!vis[v])
        {
            vis[v]=1;
            d[v]=d[u]+1;
            cnt+=(d[v]&1); // 距离为奇数
            dfs(v);
        }
    }
}
void solve()
{
    cin>>n;
    for(int i=1,u,v;i<n;i++)
    {
        cin>>u>>v;
        add(u,v),add(v,u);
    }
    vis[1]=1;
    dfs(1);
    for(int i=1;i<=n;i++)
        if(d[i]&1)
        {
            cout<<cnt<<' ';
        }
        else
        {
            cout<<n-cnt<<' ';
        }
}

int main()
{
#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    //freopen("out.txt", "w", stdout);
#endif

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    while (T--) solve();
    return 0;
}
