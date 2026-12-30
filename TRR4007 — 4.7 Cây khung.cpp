#include <bits/stdc++.h>
using namespace std;
int m,n;
struct DSU
{
    vector<int> parent;
    DSU (int n)
    {
        parent.resize(n+1);
        iota(parent.begin(),parent.end(),0);
    }
    int find(int u)
    {
        if(u==parent[u])
            return u;
        return parent[u]=find(parent[u]);
    }
    bool uinon(int a,int b)
    {
        int ra=find(a),rb=find(b);
        if(ra==rb)
            return false;
        parent[rb]=ra;
        return true;
    }
};
struct canh
{
    int u,v,w;
};
vector<canh> ds,mst;
void kruksa()
{
    DSU cay(m);
    int total=0;
    for(auto it:ds)
    {
        if(cay.uinon(it.u,it.v))
        {
            total+=it.w;
            mst.push_back(it);
        }
    }
    if(mst.size()!=m-1)
    {
        cout<<0<<endl;
    }
    else
    {
        cout<<total<<endl;
        for(auto it: mst)
            cout<<min(it.u,it.v)<<" "<<max(it.u,it.v)<<" "<<it.w<<endl;
    }
}
bool cmp(canh a, canh b)
{
    return a.w<b.w;
}
int main()
{
    freopen("CK.INP", "r", stdin);
    freopen("CK.OUT", "w", stdout);
    cin >> m >> n;
    for (int i = 0; i < n; i++)
    {
        int x,y,z;
        cin>>x>>y>>z;
        ds.push_back({x,y,z});
    }
    stable_sort(ds.begin(),ds.end(),cmp);
    kruksa();
}
