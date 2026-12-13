#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
const int N=200010;
int n,m,S;
int h[N],f[N];
int p[N];
vector<int>e[N];
void bfs()
{
    f[S]=0;
    queue<int> q;
    q.push(S);
    while(!q.empty())
    {
        int u=q.front();
        q.pop();
        for(auto v:e[u])
        {
            if(h[u]<h[v])continue;
            if(f[v]==-1)
            {
                f[v]=f[u]+1;
                q.push(v);
            }
            i64 H=2*h[u]-h[v];
            while(p[v]<e[v].size())
            {
                int k=e[v][p[v]];
                if(h[k]>H)break;
                p[v]++;
                if(f[k]==-1)
                {
                    f[k]=f[u]+1;
                    q.push(k);
                }
            }
        }
    }
}
bool cmp(int x1,int x2)
{
    return h[x1]<h[x2];
}
void solve()
{
    cin>>n>>m>>S;
    for(int i=1;i<=n;i++)
        cin>>h[i],f[i]=-1,p[i]=0,e[i].clear();
    for(int i=1,u,v;i<=m;i++)
    {
        cin>>u>>v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    for(int i=1;i<=n;i++)
        sort(e[i].begin(),e[i].end(),cmp);
    bfs();
    for(int i=1;i<=n;i++)
        cout<<f[i]<<' ';
    cout<<'\n';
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
    cin>>T;
    while (T--) solve();
    return 0;
}
