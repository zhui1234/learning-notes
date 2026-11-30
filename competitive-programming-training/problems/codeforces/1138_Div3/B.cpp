#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
const int N=200010;
int n,k,p;
int a[N];
void solve()
{
    cin>>n>>k>>p;
    i64 sum=0,cnt=0,ans=0;
    for(int i=1;i<=n;i++)cin>>a[i],ans+=a[i];
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)
    {
        sum+=a[i];
        cnt++;
        if(sum>=p)break;
        if(cnt == k)
        {
            ans=ans-sum+p;
            cnt=0,sum=0;
        }
    }
    cout<<ans<<'\n';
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
