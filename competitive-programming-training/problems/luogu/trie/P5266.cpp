#include <bits/stdc++.h>
using namespace std;

const int N = 2000010;
int q,op,score;
int trie[N][70], pass[N], cnt[N], tot, num;
string s;
int Digit(char c)
{
    if(c>='0' && c<='9')return c-'0';
    if(c>='A' && c<='Z')return c-'A'+10;
    return c-'a'+36;
}
void insert(string& s,int& score)
{
    int len=s.size();
    int u=0;
    for(int i=0;i<len;i++)
    {
        int digit=Digit(s[i]);
        if(!trie[u][digit])trie[u][digit]=++tot;
        u=trie[u][digit];
        pass[u]++;
    }
    if(!cnt[u])num++;
    cnt[u]=score;
}
int query(string& s)
{
    int len=s.size();
    int u=0;
    for(int i=0;i<len;i++)
    {
        int digit=Digit(s[i]);
        if(!trie[u][digit])return 0;
        u=trie[u][digit];
    }
    return cnt[u];
}
bool remove(string& s)
{
    if(!query(s))return 0;
    vector<pair<int,int> >path;
    int len=s.size();
    int u=0;
    for(int i=0;i<len;i++)
    {
        int digit=Digit(s[i]);
        path.push_back({u,digit});
        u=trie[u][digit];
        pass[u]--;
    }
    cnt[u]=0;
    for(int i=path.size()-1;i>=0;i--)
    {
        int p=path[i].first,c=path[i].second;
        if(!cnt[trie[p][c]] && !pass[trie[p][c]])
            trie[p][c]=0;
        else
            break;
    }
    num--;
    return 1;
}

int main()
{
    freopen("test.in", "r", stdin);
    cin>>q;
    while(q--)
    {
        cin>>op;
        if(op==1)
        {
            cin>>s>>score;
            insert(s,score);
            cout<<"OK\n";
        }
        else if(op==2)
        {
            cin>>s;
            score=query(s);
            if(!score)
            {
                cout<<"Not found\n";
            }
            else
            {
                cout<<score<<'\n';
            }
        }
        else if(op==3)
        {
            cin>>s;
            if(!remove(s))
                cout<<"Not found\n";
            else
                cout<<"Deleted successfully\n";
        }
        else
        {
            cout<<num<<'\n';
        }
    }
    return 0;
}
