#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

int l,a,b;
void solve()
{
    cin>>l>>a>>b;
    int gcd1=gcd(l,a);
    int gcd2=gcd(l,b);
    int gcd3=gcd(gcd1,gcd2);
    cout<<l/(gcd1*gcd2/gcd3)<<'\n';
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
