#include <bits/stdc++.h>
using namespace std;
vector<pair<int,int>> ds[1005];
struct canh
{
    int u,v,w;
};
bool used[1005];
int m,n;
void Prim()
{
    vector<canh>mst;
    int d=0;
    used[n]=true;
    while(mst.size()!= m-1)
    {
        int u,v,w=1e9;
        for (int i = 1; i <=m; i++)
        {
            if(used[i])
            {
                for(auto it:ds[i])
                {
                    if(!used[it.first]&&it.second<w)
                    {
                        w=it.second;
                        u=i;
                        v=it.first;
                    }
                }
            }
        }
        used[v]=true;
        d+=w;
        mst.push_back({u,v,w});
    }
    cout<<d<<endl;
    if(d!=0)
    {
        for (auto it : mst)
        {
            cout << min(it.u, it.v) << " " << max(it.u, it.v) << " " << it.w << endl;
        }
    }

}
int main()
{
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);
    cin >> m >> n;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            int tmp;
            cin >> tmp;
            if (tmp != 0 && tmp != 10000 && i != j)
            {
                ds[i + 1].push_back({j + 1, tmp});
                ds[j + 1].push_back({i + 1, tmp});
            }
        }
    }
    memset(used,false,sizeof(used));
    Prim();
}
