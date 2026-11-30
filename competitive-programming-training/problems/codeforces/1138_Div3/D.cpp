#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
const int N=200010;
int n;
int a[N],b[N],d[N];
i64 f[N],g[N];
void solve()
{
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>b[i];
    for(int i=1;i<=n;i++)
        d[i]=a[i]-b[i];
    f[n+1]=g[n+1]=0;
    for(int i=n;i>=1;i--)
    {
        if(d[i]+f[i+1]>=g[i+1])f[i]=d[i]+f[i+1]; //buy
        else f[i]=g[i+1]; //skip

        if(g[i+1]-d[i]<=f[i+1])g[i]=g[i+1]-d[i];
        else g[i]=f[i+1];
    }
    if(f[1]==0)
        puts("Draw");
    else if(f[1]>0)
        puts("Sunny");
    else
        puts("Aubrey");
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
