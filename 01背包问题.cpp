#include<bits/stdc++.h>
using namespace std;
    const int maxn = 1005;
    int v[maxn], w[maxn];
int main()
{
    int n, m; // 物体数和背包容量
    cin >> n >> m;
    // 各物体的体积和价值
    int dp[maxn][maxn] = {0};
    // dp[i][j]表示前i个物体，容量为j时的最大价值
    for (int i = 1; i <= n; i++) {
        cin >> v[i] >> w[i];
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (j < v[i])
                dp[i][j] = dp[i - 1][j];
            else
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - v[i]] + w[i]);
        }
    }
    cout << dp[n][m] << endl; 
    return 0;
}