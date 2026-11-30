#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
int n;
string s;
void solve()
{
    cin>>n>>s;
    int num1=0,num2=0,p=0;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='0')num1++;
        else num2++;
        if(i>0 && s[i]==s[i-1])p=1;
    }
    if((num1&1) == (num2&1) && p)
        puts("YES");
    else
        puts("NO");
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
