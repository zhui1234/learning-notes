#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

const int N=200010;
int n,q;
int a[N];
int tmax[N<<2],tmin[N<<2];
int lson(int i){return i<<1;}
int rson(int i){return (i<<1)+1;}
int Max(int x,int y){return x>=y?x:y;}
int Min(int x,int y){return x<=y?x:y;}
void pushup(int i)
{
    tmax[i] = Max(tmax[lson(i)],tmax[rson(i)]);
    tmin[i] = Min(tmin[lson(i)],tmin[rson(i)]);
}
void build(int i,int l,int r)
{
    if(l==r)
    {
        tmax[i] = tmin[i] =  a[l];
        return;
    }
    int mid=l+r>>1;
    build(lson(i),l,mid);
    build(rson(i),mid+1,r);
    pushup(i);
}
void update(int i,int l,int r,int p,int v)
{
    if(l==r && l==p)
    {
        tmax[i] = tmin[i] = v;
        return;
    }
    int mid=l+r>>1;
    if(p<=mid)update(lson(i),l,mid,p,v);
    else update(rson(i),mid+1,r,p,v);
    pushup(i);
}
int query(int i,int l,int r,int x)
{
    if(l == r-1)
        return l;
    if(l == r)
        return (l==1 ? l : l-1);
    int mid=l+r>>1;
    if(x>=tmin[lson(i)] && x<=tmax[lson(i)])return query(lson(i),l,mid,x);
    if(x>=tmin[rson(i)] && x<=tmax[rson(i)])return query(rson(i),mid+1,r,x);
    return mid;
}
void solve() {
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    build(1,1,n);
    int op,p,v,x;
    while(q--)
    {
        cin>>op;
        if(op==1)
        {
            cin>>p>>v;
            update(1,1,n,p,v);
        }
        else
        {
            cin>>x;
            if(x>tmax[1] || x<tmin[1])cout<<"-1\n";
            else cout<<query(1,1,n,x)<<'\n';
        }
    }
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
