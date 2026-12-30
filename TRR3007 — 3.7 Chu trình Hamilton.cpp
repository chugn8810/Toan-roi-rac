#include <bits/stdc++.h>
using namespace std;
vector<int> ds[1005];
bool used[1005],check=false;
int solg=0,dg[1005],m,n;
void quaylui(int t,int u)
{
    for(auto it: ds[u])
    {
        if(t==m&&it==n)
        {
            check=true;
            solg++;
            cout<<n<<" ";
            for(int i=1; i<t; i++)
            {
                cout<<dg[i]<<" ";
            }
            cout<<n<<endl;
        }
        if(!used[it])
        {

            dg[t]=it;
            used[it]=true;
            quaylui(t+1,it);
            used[it]=false;

        }
    }
}
int main()
{
    freopen("CT.INP","r",stdin);
    freopen("CT.OUT","w",stdout);
    cin>>m>>n;
    memset(used, false,sizeof(used));
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<m; j++)
        {
            int tmp;
            cin>>tmp;
            if(tmp==1)
            {
                ds[i+1].push_back(j+1);
            }
        }
    }
    used[n]=true;
    quaylui(1,n);
    if(!check)
        cout<<0<<endl;
    else
        cout<<solg<<endl;
}
