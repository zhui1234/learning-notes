#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
const int N=200010;

int n,m;
i64 a[N],b[N],f[N];
void solve()
{
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        a[i]+=a[i-1];
        b[i]=b[i-1]+a[i]*((i&1)^1);
        f[i]=a[i]-b[i]*2;
    }
    // b[r]-b[l-1] + max(f[i]-f[j-1])
    // l <= j<i <=r && (j&1)^(i&1)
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
