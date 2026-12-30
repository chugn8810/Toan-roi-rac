#include <bits/stdc++.h>
using namespace std;
vector<int> adj[1001];
int total = 0, m, n;
int main()
{
    //freopen("DT.INP", "r", stdin);
    //freopen("DT.OUT", "w", stdout);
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
                if (i < y)
                    ds.push_back({i, y});
            }
        }
        cout << m << " " << ds.size() << endl;
        for (int i = 1; i <= m; i++)
        {
            for (int j = 0; j < ds.size(); j++)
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
