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
        vector<int> a;
        for (int i = 1; i <= m; i++)
        {
            int tong = 0;
            for (int j = 1; j <= m; j++)
            {
                int tmp;
                cin >> tmp;
                if (tmp != 10000 && tmp != 0)
                {
                    tong++;
                }
            }
            a.push_back(tong);
        }
        for (auto it : a)
        {
            cout << it << " ";
        }
    }
    else
    {
        cin >> m;
        vector<canh> ds;
        for (int i = 1; i <= m; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                int y;
                cin >> y;
                if (y != 10000 && y != 0 && i < j)
                    ds.push_back({i, j, y});
            }
        }
        cout << m << " " << ds.size() << endl;
        for (auto it : ds)
        {
            cout << it.u << " " << it.v << " " << it.w << endl;
        }
    }
}
