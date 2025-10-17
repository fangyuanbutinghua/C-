#include<bits/stdc++.h>
using namespace std;
#define M 1000001
void minfunc(int a[],int n,int k)
{
    int q[M],p[M]; //q为单调序列，p为单调序列的下标
    int head = 1,tail = 0;
        for(int i =1;i<=n;i++)
    {
        while(tail >= head && q[tail]>=a[i])tail--;
        q[++tail] = a[i];
        p[tail] = i;
        while(tail >= head && p[head] <= i-k) head++;
        if(i>=k)cout << q[head] << " ";
    }
    cout << endl;
}
void maxfunc(int a[],int n,int k)
{
    int q[M],p[M]; //q为单调序列，p为单调序列的下标
    int head = 1,tail = 0;
        for(int i =1;i<=n;i++)
    {
        while(tail >= head && q[tail]<=a[i])tail--;
        q[++tail] = a[i];
        p[tail] = i;
        while(tail >= head && p[head] <= i-k) head++;
        if(i>=k)cout << q[head] << " ";
    }
    cout << endl;
}
int main()
{
    int a[M];//a为读入的完整序列，q为单调序列，p为单调序列的下标
    int n,k;
    cin>>n>>k;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    minfunc(a, n, k);
    maxfunc(a, n, k);

    return 0;
}