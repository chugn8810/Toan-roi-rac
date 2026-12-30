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
    if (t == 1)
    {
        cin >> m;
        vector<int> a;
        for (int i = 1; i <= m; i++)
        {
            int x, y;
            cin >> x;
            a.push_back(x);
            for (int j = 0; j < x; j++)
            {
                cin >> y;
            }
        }
        for (auto it : a)
        {
            cout << it << " ";
        }
    }
    else
    {
        cin >> m;
        vector<pair<int, int>> ds;
        for (int i = 1; i <= m; i++)
        {
            int x, y;
            cin >> x;
            for (int j = 0; j < x; j++)
            {
                cin >> y;
                adj[i].push_back(y);
            }
        }
        cout << m << endl;
        vector<vector<int>> a(m + 1, vector<int>(m + 1, 0));
        for (int i = 1; i <= m; i++)
        {
            for (auto it : adj[i])
            {
                a[i][it] = 1;
            }
        }
        for (int i = 1; i <= m; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }
}
