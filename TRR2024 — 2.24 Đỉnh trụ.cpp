#include <bits/stdc++.h>
using namespace std;
vector<int> adj[1001], ds[1001];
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
    vector<int> res;
    for (int i = 1; i <= m; i++)
    {
        int total = 0;
        memset(used, false, sizeof(used));
        used[i] = true;
        for (int j = 1; j <= m; j++)
        {
            if (!used[j])
            {
                DFS(j);
                total++;
            }
        }
        if (total > tong)
        {
            res.push_back(i);
        }
    }
    cout << res.size() << endl;
    for (auto it : res)
    {
        cout << it << " ";
    }
}
