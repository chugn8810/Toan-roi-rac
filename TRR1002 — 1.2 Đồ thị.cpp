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
        vector<int> adj[1001], de(k + 1);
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
        for (auto it : mp)
        {
            adj[it.first].push_back(it.second);
            adj[it.second].push_back(it.first);
            de[it.first]++;
            de[it.second]++;
        }
        cout << k << endl;
        for (int i = 1; i <= k; i++)
        {
            cout << de[i] << " ";
            for (auto it : adj[i])
            {
                cout << it << " ";
            }
            cout << endl;
        }
    }
}
