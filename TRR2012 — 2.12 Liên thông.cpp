#include <bits/stdc++.h>
using namespace std;
vector<int> adj[10001], n;
string res = "";
bool used[10001];
void DFS(int a)
{
    used[a] = true;
    n.push_back(a);
    for (auto it : adj[a])
    {
        if (!used[it])
        {
            DFS(it);
        }
    }
}
int main()
{
    freopen("TK.INP", "r", stdin);
    freopen("TK.OUT", "w", stdout);
    vector<string> tes;
    memset(used, false, sizeof(used));
    int m;
    cin >> m;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            int tmp;
            cin >> tmp;
            if (tmp == 1)
            {
                adj[i + 1].push_back(j + 1);
                adj[j + 1].push_back(i + 1);
            }
        }
    }
    int tong = 0;
    for (int i = 1; i <= m; i++)
    {
        if (!used[i])
        {
            n.clear();
            DFS(i);
            res.clear();
            sort(n.begin(), n.end());
            for (auto it : n)
            {
                res += to_string(it);
                res += " ";
            }
            tong++;
            tes.push_back(res);
        }
    }
    cout << tong << endl;
    for (auto it : tes)
    {
        cout << it << endl;
    }
}
