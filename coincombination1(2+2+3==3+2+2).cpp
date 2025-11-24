#include <bits/stdc++.h>
using namespace std;
#define ll long long int
#define MOD 1000000007;

int main()
{
    int n,x; cin>>n>>x;
    vector<int>a(n);
    for(int i=0;i<n;i++)
        cin>>a[i];
    vector<int>dp(x+1,0);
    dp[0]=1;

    for(int i=1;i<=x;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(a[j]>i)
                continue;
            dp[i]=(dp[i]+dp[i-a[j]])% MOD;
        }
    }

    cout<<dp[x]<<endl;
  }
