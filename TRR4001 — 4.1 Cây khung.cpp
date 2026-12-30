#include <bits/stdc++.h>
using namespace std;
vector<int> adj[1005];
vector<pair<int, int>> res;
bool used[1005];
void BFS(int u)
{
    queue<int> q;
    q.push(u);
    used[u] = true;
    while (!q.empty())
    {
        int v = q.front();
        q.pop();
        for (auto it : adj[v])
        {
            if (!used[it])
            {
                q.push(it);
                res.push_back({v, it});
                used[it] = true;
            }
        }
    }
}
void DFS(int u)
{
    used[u] = true;
    for (auto it : adj[u])
    {
        if (!used[it])
        {
            res.push_back({u, it});
            DFS(it);
        }
    }
}
void nhap(int m)
{
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            int tmp;
            cin >> tmp;
            if (tmp == 1)
            {
                adj[i].push_back(j);
            }
        }
    }
}
int main()
{
     freopen("CK.INP", "r", stdin);
     freopen("CK.OUT", "w", stdout);
    memset(used, false, sizeof(used));
    int t, m, n;
    cin >> t >> m >> n;
    if (t == 1)
    {
        nhap(m);
        DFS(n);
        if (res.size() != m - 1)
        {
            cout << 0 << endl;
            return 0;
        }
        cout << res.size() << endl;
        for (auto x : res)
            cout << min(x.first, x.second) << " " << max(x.second, x.first) << endl;
    }
    else
    {
        nhap(m);
        BFS(n);
        if (res.size() != m - 1)
        {
            cout << 0 << endl;
            return 0;
        }
        cout << res.size() << endl;
        for (auto x : res)
            cout << min(x.first, x.second) << " " << max(x.second, x.first) << endl;
    }
}
