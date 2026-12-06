#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
const int N=1000010,M=30,mod=998244353;
int n;
int trie[N][M],tot,d[N],e[N],from[N];
int f[M]={1},g[M]={0,1},sum,ans,total=1,maxx;
bool vis[N];
int len;
string s;
void insert()
{
    cin>>s;
    len=s.size();
    if(len>maxx)maxx=len;
    int u=0;
    for(int i=0;i<len;i++)
    {
        int digit=s[i]-'a';
        if(!trie[u][digit])trie[u][digit]=++tot,sum++,e[u]++;
        d[trie[u][digit]]=d[u]+1;
        from[trie[u][digit]]=u;
        u=trie[u][digit];
    }
}

void solve()
{
    cin>>n;
    for(int i=1;i<=n;i++)insert();
    //cout<<S<<' '<<Len;
    for(int i=0;i<=tot;i++)
    {
        //cout<<e[i]<<' '<<f[e[i]]<<'\n';
        total=1LL*total*f[e[i]]%mod;
    }
    sum=sum*2-maxx;
    for(int i=0;i<=tot;i++)
    {
        if(d[i]==maxx)
        {
            int cnt=total;
            for(int u=from[i];;u=from[u])
            {
                cnt=1LL*cnt*g[e[u]]%mod;
                if(u==0)break;
            }
            ans=(ans+cnt)%mod;
        }
    }
    cout<<sum<<' '<<ans;
}

int main()
{
#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    //freopen("out.txt", "w", stdout);
#endif

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    for(int i=1;i<M;i++)f[i]=1LL*f[i-1]*i%mod;
    for(int i=2;i<M;i++)g[i]=1LL*(mod-mod/i)*g[mod%i]%mod;
    int T = 1;
    while (T--) solve();
    return 0;
}
