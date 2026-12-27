#include <bits/stdc++.h>
using namespace std;

using i64 = long long;

const int N=200010;
int n,q;
int a[N];

struct Node
{
    int mn,mx;
    bool cover(int x) const
    {
        return mn<=x && x<=mx;
    }
} tr[N*4];

Node edge(int i)
{
    return {min(a[i],a[i+1]),max(a[i],a[i+1])};
}

void pushup(int u)
{
    tr[u].mn=min(tr[u*2].mn,tr[u*2+1].mn);
    tr[u].mx=max(tr[u*2].mx,tr[u*2+1].mx);
}

void build(int u,int l,int r)
{
    if(l==r)
    {
        tr[u]=edge(l);
        return;
    }
    int mid=(l+r)/2;
    build(u*2,l,mid);
    build(u*2+1,mid+1,r);
    pushup(u);
}

void update(int u,int l,int r,int i)
{
    if(l==r)
    {
        tr[u]=edge(l);
        return;
    }
    int mid=(l+r)/2;
    if(i<=mid)update(u*2,l,mid,i);
    else update(u*2+1,mid+1,r,i);
    pushup(u);
}

// 左半边有解就优先向左走，保证返回最小的左下标。
int query(int u,int l,int r,int x)
{
    if(!tr[u].cover(x))return -1;
    if(l==r)return l;
    int mid=(l+r)/2;
    if(tr[u*2].cover(x))return query(u*2,l,mid,x);
    return query(u*2+1,mid+1,r,x);
}

void solve() {
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(n>1)build(1,1,n-1);
    int op,p,v,x;
    while(q--)
    {
        cin>>op;
        if(op==1)
        {
            cin>>p>>v;
            a[p]=v;
            if(p>1)update(1,1,n-1,p-1);
            if(p<n)update(1,1,n-1,p);
        }
        else
        {
            cin>>x;
            cout<<(n==1 ? -1 : query(1,1,n-1,x))<<'\n';
        }
    }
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
