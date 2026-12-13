#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

void solve() {
    int n,a,ans=20;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a;
        if(a%3 != 2)
        {
            ans=min(ans,a);
        }
    }
    cout<<(ans==20?-1:ans)<<'\n';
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
