#include <bits/stdc++.h>
using namespace std;
int a[1005][1005],dg[1005][1005];
int main()
{
    freopen("DN.INP","r", stdin);
    freopen("DN.OUT","w",stdout);
    int m;
    cin>>m;
    for(int i=1; i<=m; i++)
    {
        for(int j=1; j<=m; j++)
        {
            cin>>a[i][j];
            if (a[i][j] > 0 && a[i][j] <= 50 && i != j)
                dg[i][j] = j;
            else
                dg[i][j] = -1;
        }
    }
    for(int k=1; k<=m; k++)
    {
        for(int i=1; i<=m; i++)
        {
            for(int j=1; j<=m; j++)
            {
                if(a[i][j]>a[i][k]+a[k][j])
                {
                    a[i][j]=a[i][k]+a[k][j];
                    dg[i][j]=dg[i][k];
                }

            }
        }
    }
    int u,v,total=0;
    for(int i=1; i<=m; i++)
    {
        for(int j=1; j<=m; j++)
        {
            if(a[i][j]!=10000)
            {
                if(a[i][j]>total)
                {
                    total=a[i][j];
                    u=i;
                    v=j;
                }
                else if(a[i][j]==total)
                {
                    if(u>i||(u==i&&v>j))
                    {
                        u=i;
                        v=j;
                    }
                }
            }
        }
    }
    if (total == 0)
        cout << 0 << endl;
    else
    {
        vector<int> path;
        int tmp = u;
        while (tmp != v)
        {
            path.push_back(tmp);
            tmp = dg[tmp][v];
        }
        path.push_back(v);
        cout << u << " " << v << " " << total << endl;
        for (auto i: path)
        {
            cout << i << " ";
        }
    }
}
