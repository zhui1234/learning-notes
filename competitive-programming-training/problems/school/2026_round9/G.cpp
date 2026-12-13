#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using pii = pair<int,int>;
const int N=200010;
int n;
int Abs(int x)
{
    if(x<0)x=-x;
    return x;
}
int Gcd(int x,int y)
{
    if(!y)return x;
    return Gcd(y,x%y);
}
void solve()
{
    cin>>n;
    int num1,num2,num3,num4;
    num1=num2=num3=num4=0;
    vector<pii>lines;
    for(int i=1,x,y;i<=n;i++)
    {
        cin>>x>>y;
        if(x==0 || y==0)
        {
            if(x==0)
            {
                if(y>0)num1=1;
                else num2=1;
            }
            else
            {
                if(x>0)num3=1;
                else num4=1;
            }
            continue;
        }
        int ax=Abs(x),ay=Abs(y),z;
        if(ax<ay)z=Gcd(ay,ax);
        else z=Gcd(ax,ay);
        x/=z,y/=z;
        lines.push_back({x,y});
    }
    sort(lines.begin(),lines.end());
    lines.erase(unique(lines.begin(),lines.end()),lines.end());
    //cout<<num1<<num2<<num3<<num4;
    cout<<lines.size()+num1+num2+num3+num4;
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
    while (T--) solve();
    return 0;
}
