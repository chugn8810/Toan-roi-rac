#include <bits/stdc++.h>
using namespace std;
bool used[1005];
vector<int> ds[1005];
vector<int> parent(1005, 0);
int t, m, n, k;
void bfs(int n)
{
    memset(used, false, sizeof(used));
    queue<int> q;
    q.push(n);
    used[n] = true;
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        if (u == k)
            continue;
        for (auto it : ds[u])
        {
            if (!used[it])
            {
                used[it] = true;
                q.push(it);
                parent[it] = u;
            }
        }
    }
}
int main()
{
    freopen("TK.INP","r",stdin);
    freopen("TK.OUT","w",stdout);
    cin >> t;
    cin >> m >> n >> k;
    vector<vector<int>> a(m + 1, vector<int>(m + 1));
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            int tmp;
            cin >> tmp;
            a[i][j] = tmp;
            if (tmp == 1)
            {
                ds[i].push_back(j);
            }
        }
    }
    if (t == 1)
    {
        int dem = 0;
        for (int v = 1; v <= m; v++)
        {
            if (a[n][v] == 1 && a[v][k] == 1)
                dem++;
        }
        cout << dem << endl;
    }
    else
    {
        bfs(n);
        vector<int> path;
        if (used[k])
        {
            while (k != n)
            {
                path.push_back(k);
                k = parent[k];
            }
            path.push_back(n);
            reverse(path.begin(), path.end());
            for (auto it : path)
            {
                cout << it << " ";
            }
        }
        else
            cout << 0 << endl;
    }
}
