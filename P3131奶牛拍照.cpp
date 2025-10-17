#include<bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    cin >>N;
    int  num[N+1];
    for(int i = 1; i <=N; ++i)
        cin >> num[i];
    int pre[N+1];
    pre[1] = num[1]%7;
    pre[0] = 0;
    for(int i = 2;i<=N;++i)
    {
        pre[i] = pre[i-1] + num[i];
        pre[i] %= 7;
    }
    int ans = 0;
    for(int i = 0; i<=N ;++i)//i从0开始，要是从1开始会漏掉从1到j的情况
    {
        for(int j = N; j>=i; --j)
        {
            if(ans >= j-i)break;//剪枝
            if(pre[j] == pre[i])
            {
                ans = max(ans , j-i);
                break;
            }
        }
    }
    cout << ans;
    return 0;
}