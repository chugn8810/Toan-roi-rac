#include <bits/stdc++.h>
using namespace std;
vector<int> ds[1005];
bool used[1005];
void DFS(int n)
{
    used[n]=true;
    for(auto it:ds[n])
    {
        if(!used[it])
        {
            DFS(it);
        }
    }
}
int main()
{
    freopen("TK.INP","r",stdin);
    freopen("TK.OUT","w",stdout);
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
            }
        }
    }
    memset(used,false,sizeof(used));
    int total=0;
    for(int i=1; i<=m; i++)
    {
        if(!used[i])
        {
            total++;
            DFS(i);
        }
    }
    int dem=0;
    vector<int> res;
    for(int i=1; i<=m; i++)
    {
        memset(used,false,sizeof(used));
        used[i]=true;
        int tmp=0;
        for(int j=1; j<=m; j++)
        {
            if(!used[j])
            {
                tmp++;
                DFS(j);
            }
        }
        if(tmp>total)
        {
            dem++;
            res.push_back(i);
        }
    }
    if(dem!=0)
    {
        cout<<dem<<endl;
        for(auto it: res)
            cout<<it<<" ";
    }
    else
        cout<<0<<endl;
}
