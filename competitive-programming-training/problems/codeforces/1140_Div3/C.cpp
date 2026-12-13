#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
const int N=200010;
int n,x,op;
i64 a,la;
void solve()
{
    cin>>n>>x;
    vector<int>ans;
    for(int i=1;i<=n;i++,la=a)
    {
        cin>>a;
        if(ans.size()!=i-1)continue;
        if(i==1 || a>=la)
        {
            ans.push_back(1);
            continue;
        }
        if(a+x <= a*x)
        {
            if(a+x>=la)
            {
                ans.push_back(2);
                a+=x;
                continue;
            }
            else if(a*x>=la)
            {
                ans.push_back(3);
                a*=x;
                continue;
            }
        }
        else
        {
            if(a*x>=la)
            {
                ans.push_back(3);
                a*=x;
                continue;
            }
            else if(a+x>=la)
            {
                ans.push_back(2);
                a+=x;
                continue;
            }
        }
    }
    if(ans.size() != n)
    {
        cout<<"-1\n";
        return;
    }
    for(auto op:ans)
        if(op==1)
            cout<<'-';
        else if(op==2)
            cout<<'+';
        else
            cout<<'*';
    cout<<'\n';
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
