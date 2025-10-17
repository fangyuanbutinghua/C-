#include<bits/stdc++.h>
//BFS搜索记录前驱节点，回溯路径：这是针对 无权图 最短路径的最优解法
using namespace std;
int main()
{
    int n,m;
    cin >> n >> m;
    int maze[n+1][m+1] ={0};
    int visited[n+1][m+1] = {0};
    //新增：记录每个点的前驱节点
    pair<int ,int> pre[n+1][m+1];
  //pair<int ,int> pre[n+1][m+1] = {{0,0}}会报错，不能这样初始化，只能循环
const int dx[4] = {1 ,-1 , 0, 0};
const int dy[4] = {0 ,0 , 1, -1};
    for(int i = 1; i<=n;++i)
    {
        for(int j = 1; j <=m;++j)
        {
            char c;
            cin >> c;
            if(c == '.')maze[i][j] = 1;
        }
    }//1可以走，0是墙壁
if(maze[1][1] == 0||maze[n][m] ==0)
{
    cout << "No"<< endl;
    return 0;
}
    //bfs队列
    queue<pair<int ,int>> q;
    //从（1，1）起点开始
    q.push({1,1});
    visited[1][1] = 1;
bool found = false;
    while(!q.empty()&&!found)
    {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        //如果到达终点
        if(x == n && y == m)
        {
            found = true;
            break;
        }

        //尝试四个方向
        for(int i = 0;i<4; i++)
        {
            int nx = x+dx[i];
            int ny = y+dy[i];
            if(nx >=1 && nx <= n && ny >=1 && ny <=m)
            {
                if(maze[nx][ny] == 1&& visited[nx][ny] == 0)
                {
                    visited[nx][ny] = 1;
                    q.push({nx,ny}); //让当前点四周的点入队
                    //新增：记录前驱节点:(nx,ny)是由(x,y)走来
                    pre[nx][ny] = {x,y};
                }
            }
        }
    }
if(found)
{
    cout <<"Yes"<< endl;
    //新增：回溯路径
    stack<pair<int ,int>> path;
    for(pair<int ,int> t = make_pair(n,m); t.first!=1 || t.second!=1; t = pre[t.first][t.second])
    {
       path.push(t);
    }
    cout <<"(1,1)-->";
    while(!path.empty())
    {
        pair<int,int>temp = path.top();
        path.pop();
        cout << '(' <<temp.first << ',' << temp.second << ')';
        if(!path.empty())cout <<"-->";
    }
}
else cout << "No" << endl;
    return 0;
}
/*
测试样例
3 5
.##.#
.#...
...#.
*/ 
//111111111111
