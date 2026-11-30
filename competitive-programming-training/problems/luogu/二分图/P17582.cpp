#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
const int N=200010,M=100010;
int n,m;
int head[N],to[M<<1],Next[M<<1],type[M<<1],tot;
bool vis[N],p[N];
void add(int u,int v,bool w)
{
    to[++tot]=v;
    Next[tot]=head[u];
    type[tot]=w;
    head[u]=tot;
}
bool pd(int u)
{
    for(int i=head[u];i;i=Next[i])
    {
        int v=to[i];
        if(vis[v])
        {
            if((p[u]^type[i])!=p[v])return 0;
        }
        else
        {
            vis[v]=1;
            p[v]=(type[i]^p[u]);
            if(!pd(v))
                return 0;
        }
    }
    return 1;
}
void solve()
{
    cin>>n>>m;
    for(int i=1;i<=m;i++)
    {
        int u,v;
        char w;
        cin>>u>>v>>w;
        add(u,v,w!='o'),add(v,u,w!='o');
    }
    int cnt=0;
    for(int i=1;i<=n;i++)
    {
        if(!vis[i])
        {
            if(i!=1)cnt=1;
            vis[i]=1;
            if(!pd(i))
            {
                cout<<"No";
                return;
            }
        }
    }
    for(int i=1;i<=n;i++)
        if(p[i]==1)
        {
            cnt=1;
            break;
        }
    cout<<(cnt?"Yes":"No");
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
