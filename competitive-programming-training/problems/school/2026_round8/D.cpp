#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

int n,m;
map<string,vector<pair<string,int> > >dish;
map<string,int>sum;
void solve()
{
    cin>>n>>m;
    string s,t;
    int x,y;
    for(int i=1;i<=n;i++)
    {
        cin>>s>>x;
        for(int j=1;j<=x;j++)
        {
            cin>>t>>y;
            dish[s].push_back({t,y});
        }
    }
    for(int i=1;i<=m;i++)
    {
        cin>>s>>x;
        for(auto &[t,y]:dish[s]) // for(auto &p:dish[s])
            sum[t]+=y*x;
    }
    for(auto &[t,y]:sum)
        cout<<t<<' '<<y<<'\n';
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
    //cin>>T;
    while (T--) solve();
    return 0;
}
