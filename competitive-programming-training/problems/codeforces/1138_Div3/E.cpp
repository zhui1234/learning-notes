#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
const int K = 1e8;

int a,x,k;
bool pd(i64 t)
{
    i64 q=t/(k+1);
    i64 r=t%(k+1);

    if(q>=63)return 0;

    i64 s1=1LL*a+t*x;
    i64 s2=(1LL*k+1+r)*(1LL<<q)-(k+1);
    return s1>s2;
}
void solve()
{
    cin>>a>>x>>k;
    i64 l=1,r=30*(k+1);
    while(l<r)
    {
        i64 mid=l+(r-l+1)/2;
        if(pd(mid))
        {
            l=mid;
        }
        else
            r=mid-1;
    }
    cout<< 1LL*l*x+a <<'\n';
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
