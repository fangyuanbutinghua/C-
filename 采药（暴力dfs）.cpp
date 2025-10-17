#include<bits/stdc++.h>
using namespace std;
int ans = 0;
int n,T;
int tcost[103],mget[103];
void dfs(int pos,int tleft,int mgets)
//pos表示当前考虑第pos号药材
//tleft表示当前剩余的时间
//mgets表示当前已经采集的药材价值
{
    if(tleft < 0) return;
    if(pos == n+1)//已经考虑完所有药材
    {
        ans = max(ans,mgets);
        return;
    }
    dfs(pos+1 , tleft , mgets);
    //不采pos号药材
    if(tleft >= tcost[pos])//如果时间充足
        dfs(pos+1 , tleft - tcost[pos] , mgets + mget[pos]);
    //采pos号药材
}

int main()
{
    cin >> n >> T;
    for(int i = 1 ; i <= n ; ++i)
    {
        cin >> tcost[i] >> mget[i];
    }
    int t1 = clock();
    dfs(1,T,0);
    int t2 = clock();
    int t = t2 - t1;
    cout << ans << endl;
    cout <<"cost:"<< t <<"ms"<<endl;
    return 0;
}
//----------以下为一点优化思考（会影响代码运行，需要全部注释掉）--------------
typedef struct{
    int tcost;
    int mget;
}Point;
int cmp(Point a,Point b)
{
    double p = (double)a.mget/a.tcost;
    double q = (double)b.mget/b.tcost;
    return p > q;//以性价比(收获与投入时间的比)降序
}
sort(num,num+n,cmp);
//自定义比较函数的example