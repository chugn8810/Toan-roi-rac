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
            for (int j = 1; j <= m; j++)
            {
                int tmp;
                cin >> tmp;
                if (tmp == 1)
                {
                    a[i].second++;
                    a[j].first++;
                }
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
        vector<int> a[m + 1];
        for (int i = 1; i <= m; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                int tmp;
                cin >> tmp;
                if (tmp == 1)
                {
                    a[i].push_back(j);
                }
            }
        }
        cout << m << endl;
        for (int i = 1; i <= m; i++)
        {
            cout << a[i].size() << " ";
            for (auto it : a[i])
            {
                cout << it << " ";
            }
            cout << endl;
        }
    }
}
