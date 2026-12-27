#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

i64  n,m,l1,r1,l2,r2;
void solve()
{
    cin>>n>>m>>l1>>r1>>l2>>r2;
    if(n-l1-1<0)
    {
        puts("Cat");
        return;
    }
    if(m+l1-l2-1<0)
    {
        puts("Fish");
        return;
    }
    if(l1-l2+1 <= 0)
    {
        puts("Fish");
        return;
    }
    if(l2-l1+1 <= 0)
    {
        puts("Cat");
        return;
    }
    i64 k1=n-l2,k2=m;
    if(k1<=k2)puts("Cat");
    else puts("Fish");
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
