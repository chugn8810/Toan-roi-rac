#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> a(1001, vector<int>(1001));
vector<pair<int, int>> b(105);
int k, n;
void nhap()
{
    for (int i = 0; i < n; i++)
    {
        cin >> b[i].first >> b[i].second;
    }
}
int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);   
    int m;
    cin >> m >> k >> n;
    nhap();
    if (m == 1)
    {
        vector<int> res(k + 1);
        for (int i = 0; i < n; i++)
        {
            res[b[i].first]++;
            res[b[i].second]++;
        }
        for (int i = 1; i <= k; i++)
        {
            cout << res[i] << " ";
        }
    }
    else
    {
        cout << k << "\n";
        for (int i = 0; i < n; i++)
        {
            a[b[i].first][b[i].second] = 1;
            a[b[i].second][b[i].first] = 1;
        }
        for (int i = 1; i <= k; i++)
        {
            for (int j = 1; j <= k; j++)
            {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }
}
