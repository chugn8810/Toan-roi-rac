#include <bits/stdc++.h>
using namespace std;
vector<int> adj[1001];
vector<pair<int, int>> ds;
int total = 0, m, n;
int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int t;
    cin >> t;
    cin >> m >> n;
    if (t == 1)
    {
        for (int i = 0; i < n; i++)
        {
            int x, y;
            cin >> x >> y;
            adj[x].push_back(y);
            adj[y].push_back(x);
        }
        for (int i = 1; i <= m; i++)
        {
            cout << adj[i].size() << " ";
        }
    }
    else
    {
        for (int i = 0; i < n; i++)
        {
            int x, y;
            cin >> x >> y;
            adj[x].push_back(y);
            adj[y].push_back(x);
        }
        cout << m << endl;
        for (int i = 1; i <= m; i++)
        {
            cout << adj[i].size() << " ";
            for (auto it : adj[i])
            {
                cout << it << " ";
            }
            cout << endl;
        }
    }
}
