#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
const int N=200010;
int n;
pair<int,int>a[N];
void solve()
{
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i].first>>a[i].second;
    sort(a+1,a+n+1);
    vector<int>tails;
    for(int i=1;i<=n;i++)
    {
        auto f=upper_bound(tails.begin(),tails.end(),a[i].second);
        if(f==tails.end())
            tails.push_back(a[i].second);
        else
            *f=a[i].second;
    }
    cout<<tails.size()<<'\n';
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
