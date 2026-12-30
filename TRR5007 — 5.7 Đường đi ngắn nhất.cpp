#include <bits/stdc++.h>
using namespace std;
struct canh
{
    int u,v,w;
};
int m,n,k;
vector<pair<int,int>> ds[1005];
void bell()
{
    vector<int> d(m+1,1e9);
    vector<int> parent(m+1,0);
    d[n]=0;
    for(int f=1; f<=m-1; f++)
    {
        for(int i=1; i<=m; i++)
        {
            for(auto it: ds[i])
            {
                if(d[i]<1e9&&d[it.first]>it.second+d[i])
                {
                    d[it.first]=it.second+d[i];
                    parent[it.first]=i;
                }
            }
        }
    }
    bool check=false;
    for(int i=1; i<=m; i++)
    {
        for(auto it: ds[i])
        {
            if(d[i]<1e9&&d[it.first]>it.second+d[i])
            {
                check=true;
                break;
            }
        }
        if(check)
            break;
    }
    if(check)
    {
        cout<<-1<<endl;
        return;
    }
    else
    {
        if (d[k] != 1e9)
        {
            cout << d[k] << endl;
            int start = k;
            vector<int> res;
            while (start != n)
            {
                res.push_back(start);
                start = parent[start];
            }
            res.push_back(n);
            reverse(res.begin(), res.end());
            for (auto it : res)
                cout << it << " ";
        }
        else
            cout << 0 << endl;
    }
}
int main()
{
    freopen("BN.INP", "r", stdin);
    freopen("BN.OUT", "w", stdout);
    cin>>m>>n>>k;
    for(int i=1; i<=m; i++)
    {
        for(int j=1; j<=m; j++)
        {
            int tmp;
            cin>>tmp;
            if(tmp!=0&&tmp!=10000)
            {
                ds[i].push_back({j,tmp});
            }
        }
    }
    bell();
}
