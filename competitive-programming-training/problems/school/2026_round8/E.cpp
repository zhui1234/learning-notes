#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

const int N=500010;
int n;
i64 a,f[N],sum1,sum2,minn1,minn2,ans;
void solve()
{
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a;
        sum1+=a;
        sum2+=a*((i&1)^1);
        f[i]=sum1-sum2*2;
        //cout<<f[i]<<'\n';
    }
    ans=sum2;
    minn2=f[1];
    for(int i=2;i<=n;i++)
    {
        if(i&1)
        {
            ans=max(ans,sum2+f[i]-minn2);
            minn2=min(minn2,f[i]);
        }
        else
        {
            ans=max(ans,sum2+f[i]-minn1);
            minn1=min(minn1,f[i]);
        }
    }
    // b[n] + (a[i]-b[i]*2) - (a[j-1]-b[j-1]*2)
    // b[n] + f[i] - f[j-1]
    cout<<ans;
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
