#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> a(1001, vector<int>(1001));
int k;
void nhap()
{
    for (int i = 1; i <= k; i++)
    {
        for (int j = 1; j <= k; j++)
        {
            cin >> a[i][j];
        }
    }
}
int main()
{
    freopen("DT.INP", "r", stdin);
    freopen("DT.OUT", "w", stdout);
    int m;
    cin >> m;
    if (m == 1)
    {
        cin >> k;
        nhap();
        vector<int> dem(k + 1);
        for (int i = 1; i <= k; i++)
        {
            int dem1 = 0;
            for (int j = 1; j <= k; j++)
            {
                if (a[i][j] == 1)
                {
                    dem1++;
                }
            }
            dem[i] = dem1;
        }
        for (int i = 1; i <= k; i++)
        {
            cout << dem[i] << " ";
        }
        cout << endl;
    }
    else
    {
        cin >> k;
        nhap();
        multimap<int, int> mp;
        for (int i = 1; i <= k; i++)
        {
            for (int j = 1; j <= k; j++)
            {
                if (a[i][j] == 1)
                {
                    if (mp.count(j) == 0)
                    {
                        mp.insert(make_pair(i, j));
                    }
                }
            }
        }
        cout << k << " " << mp.size() << endl;
        vector<vector<int>> res(k + 1, vector<int>(mp.size() + 1));
        int tmp = 1;
        for (auto it : mp)
        {
            res[it.first][tmp] = 1;
            res[it.second][tmp] = 1;
            tmp++;
        }
        for (int i = 1; i <= k; i++)
        {
            for (int j = 1; j <= mp.size(); j++)
            {
                cout << res[i][j] << " ";
            }
            cout << "\n";
        }
    }
}
