#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

const int N=200010;
int n;
int a[N];
void solve()
{
    cin>>n;
    for(int i=1,x;i<=n;i++)
    {
        cin>>x;
        a[x]=i;
    }
    i64 sum=0;
    for(int i=n;i>1;i--)
        sum+=abs(a[i]-a[i-1]);
    cout<<sum+abs(a[n]-1)<<'\n';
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
