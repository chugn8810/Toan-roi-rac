#include <bits/stdc++.h>
using namespace std;
vector<int> adj[1001];
vector<pair<int, int>> ds;
bool used[1001];
void DFS(int a)
{
    used[a] = true;
    for (auto it : adj[a])
    {
        if (!used[it])
        {
            DFS(it);
        }
    }
}
void DFS1(int a, int i, int j)
{
    used[a] = true;
    for (auto it : adj[a])
    {
        if ((a == i && it == j) || (a == j && it == i))
            continue;
        if (!used[it])
        {
            DFS1(it, i, j);
        }
    }
}
int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    memset(used, false, sizeof(used));
    int m;
    cin >> m;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            int tmp;
            cin >> tmp;
            if (tmp == 1)
            {
                adj[i + 1].push_back(j + 1);
                adj[j + 1].push_back(i + 1);
                if (i < j)
                    ds.push_back({i + 1, j + 1});
            }
        }
    }
    int tong = 0;
    for (int i = 1; i <= m; i++)
    {
        if (!used[i])
        {
            DFS(i);
            tong++;
        }
    }
    vector<pair<int, int>> res;
    for (auto it : ds)
    {
        int x = it.first, y = it.second;
        int total = 0;
        memset(used, false, sizeof(used));
        for (int j = 1; j <= m; j++)
        {
            if (!used[j])
            {
                DFS1(j, x, y);
                total++;
            }
        }
        if (total > tong)
        {
            res.push_back({x, y});
        }
    }

    cout << res.size() << endl;
    for (auto it : res)
    {
        cout << it.first << " " << it.second << endl;
    }
}
