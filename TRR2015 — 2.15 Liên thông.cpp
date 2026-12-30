#include <bits/stdc++.h>
using namespace std;
vector<int> adj[1001], ds[1001], n;
int total = 0;
bool used[10001];
void DFS(int a)
{
    used[a] = true;
    n.push_back(a);
    total++;
    for (auto it : adj[a])
    {
        if (!used[it])
        {
            DFS(it);
        }
    }
}
void DFS1(int a)
{
    used[a] = true;
    n.push_back(a);
    total++;
    for (auto it : ds[a])
    {
        if (!used[it])
        {
            DFS1(it);
        }
    }
}
int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    vector<string> tes;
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
                ds[i + 1].push_back(j + 1);
                ds[j + 1].push_back(i + 1);
            }
        }
    }
    int tong = 0;
    for (int i = 1; i <= m; i++)
    {
        total = 0;
        memset(used, false, sizeof(used));
        DFS(i);
        if (total == m)
        {
            tong++;
        }
    }
    if (tong == m)
    {
        cout << 1 << endl;
        return 0;
    }
    tong = 0;
    for (int i = 1; i <= m; i++)
    {
        total = 0;
        memset(used, false, sizeof(used));
        DFS1(i);
        if (total == m)
        {
            tong++;
        }
    }
    if (tong == m)
    {
        cout << 2 << endl;
        return 0;
    }
    else
        cout << 0 << endl;
}
