#include<bits/stdc++.h>
using namespace std;

int dg()
{
    string cmd;
    int l = 0;
    
    while (cin >> cmd)
    {
        if (cmd == "]") break;
        
        if (cmd == "REPEAT")
        {
            int k;
            cin >> k;
            char bracket;
            cin >> bracket; // 读取'['
            l += k * dg(); // 递归处理重复块
        }
        else if (cmd == "FD")
        {
            int k;
            cin >> k;
            l += k;
        }
        else if (cmd == "BK")
        {
            int k;
            cin >> k;
            l -= k;
        }
    }
    return l;
}

int main()
{
    cout << abs(dg());
    return 0;
}