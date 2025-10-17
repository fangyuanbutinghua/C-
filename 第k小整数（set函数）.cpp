#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<int>a;
    int n,k;
    cin >> n >> k;
    for(int i = 1; i <= n; ++i)
    {
        int x;
        cin >> x;
        a.insert(x);
    }
    set<int>::iterator it = a.begin();
    for(int i = 1; i < k; ++i)
    {
        it++;
        if(it == a.end())
        {
            cout << "NO RESULT";
            return 0;
        }
    }
    cout << *it;
    return 0;
}