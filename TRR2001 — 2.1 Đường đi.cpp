#include <bits/stdc++.h>
using namespace std;
vector<int> adj[1001];
vector<pair<int, int>> ds;
bool used[1001];
int parent[1001];
int total = 0, m, u, v;
void DFS(int a)
{
    used[a] = true;
    for (auto it : adj[a])
    {
        if (!used[it])
        {
            parent[it] = a;
            DFS(it);
        }
    }
}
void backtrack(int i, int n)
{
    if (i > 2)
        return;
    if (i == 2 && n == v)
    {
        total++;
        return;
    }
    for (auto it : adj[n])
    {
        if (!used[it])
        {
            used[it] = true;
            backtrack(i + 1, it);
            used[it] = false;
        }
    }
}
int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    memset(used, false, sizeof(used));
    int t;
    cin >> t;
    cin >> m >> u >> v;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            int tmp;
            cin >> tmp;
            if (tmp == 1)
            {
                adj[i + 1].push_back(j + 1);
            }
        }
    }
    if (t == 2)
    {
        vector<int> res;
        if (!used[u])
        {
            DFS(u);
        }
        int tmp = v;
        res.push_back(tmp);
        while (parent[tmp] != u)
        {
            tmp = parent[tmp];
            res.push_back(tmp);
        }
        res.push_back(u);
        reverse(res.begin(), res.end());
        for (auto it : res)
            cout << it << " ";
    }
    else
    {
        total = 0;
        memset(used, false, sizeof(used));
        used[u] = true;
        backtrack(0, u);
        cout << total << endl;
    }
}
