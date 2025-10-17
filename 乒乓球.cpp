#include<bits/stdc++.h>
using namespace std;
int main()
{
    int p1 = 0,p2 = 0;//两球员得分
    string s;//直接用cin>>s会只能读取第一行的字母（因为cin遇到换行和空格会终止
    char c;
    while(cin>>c)
    {
        s += c;
        if(c == 'E')break;
    }
    int index = 0;
    char temp;
    do
    {
        temp=s[index++];
        if(temp == 'W')p1++;
        else if(temp == 'L')p2++;
        else if(temp == 'E')cout << p1 << ":" << p2 << endl;
        if(p1 >= 11 && p1 - p2 >= 2)
        {
            cout << p1 << ":" << p2 << endl;
            p1 = 0;
            p2 = 0;
        }
        else if(p2 >= 11 && p2 - p1 >= 2)
        {
            cout << p1 << ":" << p2 << endl;
            p1 = 0;
            p2 = 0;
        }
    } while (temp != 'E');
    cout << endl;
    p1 = 0;
    p2 = 0;
    index = 0;
     do
    {
        temp = s[index++];
        if(temp == 'W')p1++;
        else if(temp == 'L')p2++;
        else if(temp == 'E')cout << p1 << ":" << p2 << endl;
        if(p1 >= 21 && p1 - p2 >= 2)
        {
            cout << p1 << ":" << p2 << endl;
            p1 = 0;
            p2 = 0;
        }
        else if(p2 >= 21 && p2 - p1 >= 2)
        {
            cout << p1 << ":" << p2 << endl;
            p1 = 0;
            p2 = 0;
        }
    } while (temp != 'E');
}