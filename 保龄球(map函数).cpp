#include<bits/stdc++.h>
//map函数的应用
using namespace std;
int main()
{
    int n,q;
    cin >> n;
    map<int ,int >mp;
    for(int i=1; i<=n; ++i)
    {
        int x;
        cin >> x;
        mp[x] = i;
    }
    cin >> q;
    while(q--)
    {
        int m;
        cin >>m;
        map<int,int>::iterator it = mp.find(m);
        if(it != mp.end())cout << it->second << '\n';
        else cout << '0' << '\n';
    }
return 0;
}