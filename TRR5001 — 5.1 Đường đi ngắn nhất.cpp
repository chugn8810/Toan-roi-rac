#include <bits/stdc++.h>
using namespace std;
int m,n,k;
vector<pair<int,int>> ds[1005];
void djsktra()
{
    vector<long long > d(m+1,1e9);
    vector<int> parent(m+1,0);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
    q.push({0,n});
    d[n]=0;
    while(!q.empty())
    {
        auto it= q.top();
        q.pop();
        int dai=it.first;
        int u=it.second;
        if(d[u]<dai)
            continue;
        for(auto a: ds[u])
        {
            int v=a.first,w=a.second;
            if(d[v]>d[u]+w)
            {
                d[v]=d[u]+w;
                q.push({d[v],v});
                parent[v]=u;
            }
        }
    }
    if(d[k]!=1e9)
    {
        cout<<d[k]<<endl;
        vector<int> path;
        while(n!=k)
        {
            path.push_back(k);
            k=parent[k];
        }
        path.push_back(n);
        reverse(path.begin(),path.end());
        for(auto it: path)
            cout<<it<<" ";
    }
    else
        cout<<0<<endl;

}
int main()
{
    freopen("DN.INP", "r", stdin);
    freopen("DN.OUT", "w", stdout);
    cin >> m >> n >> k;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            int tmp;
            cin >> tmp;
            if (tmp > 0 && tmp <= 50)
            {
                ds[i + 1].push_back({j + 1, tmp});
            }
        }
    }
    djsktra();
}
