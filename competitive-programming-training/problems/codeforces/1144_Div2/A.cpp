#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

int n;
string s;
void solve()
{
    cin>>n>>s;
    int len=0,num=0;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='B')
        {
            if(len)num+=len/2,len=0;
            num++;
        }
        else
            len++;
    }
    if(len)num+=len/2;
    cout<<num<<'\n';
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
