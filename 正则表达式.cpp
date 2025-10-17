#include<bits/stdc++.h>
using namespace std;
//这种正则表达式，目前都是见前括号就递归
//见后括号就返回
int dg()
{
    char c;
    int len = 0;
    while(cin >> c)
    {
        if(c == 'a')len++;
        else if(c =='(')len += dg();
        else if(c == ')')return len;
        else if(c == '|')return max(len,dg());
    }
    return len;
}
int main()
{
    cout << dg();
    return 0;
}