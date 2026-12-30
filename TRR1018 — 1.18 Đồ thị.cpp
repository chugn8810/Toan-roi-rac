#include <bits/stdc++.h>
using namespace std;
vector<int> adj[1001];
int total = 0, m, n;
struct canh
{
    int u, v, w;
};
int main()
{
     freopen("DT.INP", "r", stdin);
     freopen("DT.OUT", "w", stdout);
    int t;
    cin >> t;
    if (t == 1)
    {
        cin >> m;
        vector<pair<int, int>> a(m + 1);
        for (int i = 1; i <= m; i++)
        {
            int x, y;
            cin >> x;
            a[i].second = x;
            for (int j = 0; j < x; j++)
            {
                cin >> y;
                a[y].first++;
            }
        }
        for (int i = 1; i <= m; i++)
        {
            cout << a[i].first << " " << a[i].second << endl;
        }
    }
    else
    {
        cin >> m;
        vector<pair<int, int>> a;
        vector<vector<int>> matran(m + 1, vector<int>(m + 1));
        for (int i = 1; i <= m; i++)
        {
            int x, y;
            cin >> x;
            for (int j = 0; j < x; j++)
            {
                cin >> y;
                matran[i][y] = 1;
            }
        }
        cout << m << endl;
        for (int i = 1; i <= m; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                cout << matran[i][j] << " ";
            }
            cout << endl;
        }
    }
}
