#include <bits/stdc++.h>
using namespace std;
set<int> ds[1005];
int degvao[1005],degra[1005],t,m,n;
bool used[1005];
void dfs(int n)
{
    used[n]=true;
    for(auto it: ds[n])
    {
        if(!used[it])
        {
            dfs(it);
        }
    }
}
int checkeuler()
{
    memset(used,false,sizeof(used));
    int start=-1;
    for(int i=1; i<=m; i++)
    {
        if(degvao[i]>0||degra[i]>0)
        {
            start=i;
            break;
        }
    }
    dfs(start);
    for(int i=1; i<=m; i++)
    {
        if(!used[i])
            return 0;
    }
    int batdau=0,kethuc=0;
    for(int i=1; i<=m; i++)
    {
        int tmp=degra[i]-degvao[i];
        if(tmp==1)
        {
            batdau++;
        }
        else if(tmp==-1)
        {
            kethuc++;
        }
    }
    if(batdau==0&&kethuc==0)
    {
        return 1;
    }
    else if(batdau==1&&kethuc==1)
    {
        return 2;
    }
    else
        return 0;
}
void timeuler()
{
    vector<int> res;
    stack<int> st;
    st.push(n);
    while(!st.empty())
    {
        int it=st.top();
        if(ds[it].size()!=0)
        {
            int i=*ds[it].begin();
            st.push(i);
            ds[it].erase(i);
        }
        else
        {
            res.push_back(it);
            st.pop();
        }
    }
    reverse(res.begin(),res.end());
    for(auto it:res)
        cout<<it<<" ";
}
int main()
{
    freopen("CT.INP", "r", stdin);
    freopen("CT.OUT", "w", stdout);
    cin>>t;
    if(t==1)
    {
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
                    degra[i+1]++;
                    degvao[j+1]++;
                }
            }
        }
        cout<<checkeuler();
    }
    else
    {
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
                }
            }
        }
        timeuler();
    }
}
