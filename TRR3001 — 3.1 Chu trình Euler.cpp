#include <bits/stdc++.h>
using namespace std;
set<int> ds[1005];
bool used[1005];
int degra[1005];
void dfs(int u)
{
    for(auto it: ds[u])
    {
        if(!used[it])
        {
            used[it]=true;
            dfs(it);
        }
    }
}
int check(int m)
{
    int batdau=-1;
    memset(used,false, sizeof(used));
    for(int i=1; i<=m; i++)
    {
        if(degra[i]>0)
        {
            batdau=i;
            break;
        }
    }
    if(batdau==-1)
        return 0;
    used[batdau]=true;
    dfs(batdau);
    for(int i=1; i<=m; i++)
    {
        if(!used[i])
            return 0;
    }
    int sole=0;
    for(int i=1; i<=m; i++)
    {
        if(degra[i]%2!=0)
            sole++;
    }
    if(sole==0)
        return 1;
    else if(sole==2)
        return 2;
    else
        return 0;
}
void timdg(int v)
{
    vector<int> a;
    stack<int> st;
    st.push(v);
    while(!st.empty())
    {
        int u=st.top();
        if(ds[u].size()!=0)
        {
            int t=*ds[u].begin();
            st.push(t);
            ds[t].erase(u);
            ds[u].erase(t);
        }
        else
        {
            a.push_back(u);
            st.pop();
        }
    }
    reverse(a.begin(),a.end());
    for(auto it:a)
        cout<<it<<" ";
}
int main()
{
    freopen("CT.INP","r",stdin);
    freopen("CT.OUT","w",stdout);
    int t;
    cin>>t;
    if(t==1)
    {
        int m;
        cin>>m;
        for(int i=0; i<m; i++)
        {
            for(int j=0; j<m; j++)
            {
                int tmp;
                cin>>tmp;
                if(tmp==1)
                {
                    ds[i+1].insert(j+1);
                    ds[j+1].insert(i+1);
                    degra[i+1]++;
                }
            }
        }

        cout<<check(m)<<endl;
    }
    else
    {
        int m,n;
        cin>>m>>n;
        for(int i=0; i<m; i++)
        {
            for(int j=0; j<m; j++)
            {
                int tmp;
                cin>>tmp;
                if(tmp==1)
                {
                    ds[i+1].insert(j+1);
                    ds[j+1].insert(i+1);
                }
            }
        }
        timdg(n);

    }
}
