#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

const int N=200010;
int n;
int t[N];
struct train
{
    int l,r,d,id;
}a[N];
void solve()
{
    cin>>n;
    int maxr=0,maxx=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].l>>a[i].r>>a[i].d;
        a[i].id=i;
        if(a[i].r>maxr)maxr=a[i].r;
        for(int j=a[i].l;j<=a[i].r;j+=a[i].d)
            t[j]++;
    }
    vector<int>T,S;
    for(int i=0;i<=maxr;i++)
    {
        if(t[i]>=maxx)
        {
            if(t[i]!=maxx)T.clear();
            maxx=t[i];
            T.push_back(i);
        }
        t[i]=0;
    }
    sort(a+1,a+n+1,[](train x,train y){
        if(x.l!=y.l)return x.l<y.l;
        return x.r<y.r;
    });

    for(int i=1;i<=n;i++)
    {
        if(a[i].r<T.back())continue;
        if(a[i].l>T.front())break;
        int p=1;
        for(int j=0;j<T.size();j++)
            if((T[j]-a[i].l)%a[i].d!=0)
            {
                p=0;
                break;
            }
        if(p)S.push_back(a[i].id);
    }
    cout<<maxx<<' '<<S.size()<<'\n';
    if(!S.size())return;
    sort(S.begin(),S.end());
    for(auto s:S)
        cout<<s<<' ';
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
