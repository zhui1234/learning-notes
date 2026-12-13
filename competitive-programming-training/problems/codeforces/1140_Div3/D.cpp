#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

bool p1(char c){return c=='L' || c=='R';}
bool p2(char c){return c=='U' || c=='D';}
int n;
string s;
void solve()
{
    cin>>n>>s;
    int num1=0,num2=0;
    i64 ans=0;
    for(int i=1;i<n;i++)
        if(p1(s[i]))
        {
            num2=0;
            if(!p1(s[i-1]))continue;
            num1++;
            if(s[i]!=s[i-1])
                ans+=num1;
        }
        else
        {
            num1=0;
            if(!p2(s[i-1]))continue;
            num2++;
            if(s[i]!=s[i-1])
                ans+=num2;
        }
    cout<<ans<<'\n';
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
