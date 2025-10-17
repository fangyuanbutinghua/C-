#include<bits/stdc++.h>
using namespace std;
int m,arr[103];//arr记录分解出的加数

void dfs(int n,int i,int a)
//n表目前还要继续分解的余数
//i表示已经分解出的加数的个数
//a表示可以选取的最小数字（保证分解出的序列非递减）
{

    if(n == 0)
    {
        for(int j = 1;i <= i-1;++j)
        {
            cout << arr[j] << " ";
        }
        cout << endl;
    }

    if(i<=m)
    {
        for(int j = a; j <= n;j++)
        {
            arr[i] = j;
            dfs(n-j,i+1,j);//下一个数字至少是j保证非递减
        }
    }
}

int main()
{
    int n;
    cin>>n>>m;
    dfs(n,1,1);
    return 0;
}