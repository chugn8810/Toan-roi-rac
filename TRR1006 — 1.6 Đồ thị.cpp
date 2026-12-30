#include <bits/stdc++.h>
using namespace std;
vector<int> adj[1001];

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
        vector<pair<int, int>> ds;
        for (int i = 0; i < n; i++)
        {
            int x, y;
            cin >> x >> y;
            ds.push_back({x, y});
        }
        cout << m << " " << n << endl;
        for (int i = 1; i <= m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (i == ds[j].first || i == ds[j].second)
                {
                    cout << 1 << " ";
                }
                else
                {
                    cout << 0 << " ";
                }
            }
            cout << endl;
        }
    }
}
