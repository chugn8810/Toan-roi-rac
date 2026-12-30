#include <bits/stdc++.h>
using namespace std;
int m,n;
struct canh
{
    int u,v;
};
bool used[1005];
vector<canh> dscanh;
vector<int> ds[1005];
void dfs1(int n,int i,int j)
{
    used[n]=true;
    for(auto it: ds[n])
    {
        if((n==i&&it==j)||(it==i&&n==j))
            continue;
        if(!used[it])
        {
            dfs1(it,i,j);
        }
    }
}
int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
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
                ds[i+1].push_back(j+1);
                ds[j+1].push_back(i+1);
                if(i<j)
                    dscanh.push_back({i+1,j+1});
            }
        }
    }
    int total=0,dem=0;
    memset(used,false,sizeof(used));
    for(int i=1; i<=m; i++)
    {
        if(!used[i])
        {
            dfs1(i,0,0);
            total++;
        }
    }
    vector<canh> res;
    for(auto it: dscanh)
    {
        int x=it.u,y=it.v,tmp=0;
        memset(used,false,sizeof(used));
        for(int i=1; i<=m; i++)
        {
            if(!used[i])
            {
                dfs1(i,x,y);
                tmp++;
            }
        }
        if(tmp>total)
        {
            dem++;
            res.push_back({x,y});
        }
    }
    if(dem!=0)
    {
        cout<<dem<<endl;
        for(auto it: res)
        {
            cout<<it.u<<" "<<it.v<<endl;
        }
    }
    else
        cout<<0<<endl;

}
