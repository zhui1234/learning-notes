#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

const int N=200010;
int n,k;
int a[N<<1];
void solve()
{
    cin>>n>>k;
    for(int i=1;i<=n;i++)cin>>a[i],a[n+i]=a[i];
}

int main()
{
#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
#endif

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    cin>>T;
    while (T--) solve();
    return 0;
}
