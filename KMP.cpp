#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s1,s2;
    cin >> s1 >> s2;
    int n = s1.size(),m = s2.size();
    for(int i= 0; i<= n-m ;++i)
    {
        int j;
        for(j = 0; j < m; ++j)
        {
            if(s1[i+j] != s2[j]) break;
        }
        if(j == m) cout << i+1 << "\n";
    }

    cout << "0 ";
    for(int len = 2; len <= m; ++len)
    {
        int x;
        for(x = 0; x < len ;++x)
        {
            
        }
        cout << x << " ";
    }
}