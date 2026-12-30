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
        cin >> m >> n;
        vector<pair<int, int>> a(m + 1);
        for (int i = 1; i <= n; i++)
        {
            int x, y, z;
            cin >> x >> y >> z;
            a[x].second++;
            a[y].first++;
        }
        for (int i = 1; i <= m; i++)
        {
            cout << a[i].first << " " << a[i].second << endl;
        }
    }
    else
    {
        cin >> m >> n;
        vector<canh> a;
        vector<vector<int>> matran(m + 1, vector<int>(m + 1, 10000));
        for (int i = 1; i <= n; i++)
        {
            int x, y, z;
            cin >> x >> y >> z;
            matran[x][y] = z;
        }
        cout << m << endl;
        for (int i = 1; i <= m; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                if (i == j)
                {
                    cout << 0 << " ";
                }
                else
                {
                    cout << matran[i][j] << " ";
                }
            }
            cout << endl;
        }
    }
}
