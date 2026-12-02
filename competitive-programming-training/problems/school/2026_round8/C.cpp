#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

i64 a,b,c,d,x,y;
void solve()
{
    cin>>a>>b>>c>>d>>x>>y;
    if(a+c==0 || b+d==0)
    {
        cout<<-1;
        return;
    }
    int maxx=1000010,ans=1000010;
    for(int r=0;r<=maxx;r++)
    {
        int p = a?(max(0LL,x-r*c)+a-1)/a:0;
        int q = b?(max(0LL,y-r*d)+b-1)/b:0;
        //if(p*a + r*c < x || q*b + r*d < y)continue;
        ans=min(ans,p+q+r);
    }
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
