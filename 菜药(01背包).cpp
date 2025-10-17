#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,T;
    int tcost[103],mget[103];
    int dp[103][1003] = {0};
    //dp[i][j]表示在前i个药材里选采，时间为j时的最大药材总价值
    cin >> n >> T;
    for(int i = 1 ; i <= n ; ++i)
    {
        cin >> tcost[i] >> mget[i];
    }
    for(int i=1 ; i<=n ; ++i)
    {
        for(int j = 1 ; j<=T ; ++j)
        {
            dp[i][j] = dp[i-1][j];
            if(j >= tcost[i])
                dp[i][j] = max(dp[i][j] , dp[i-1][j-tcost[i]]+mget[i]);
                //max(不采第i号药材，要采第i号药材)
        }
    }
    cout << dp[n][T] << endl;
    return 0;
    //Time Complexity: O(n*T)
}