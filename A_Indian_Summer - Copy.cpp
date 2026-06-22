#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 1.
    // map<pair<string,string>, int> s;
    // aikhane just pair of string er sathe bool nileo hoye jabe
    map<pair<string,string>,bool> s;
    // key hishebe string thakle tahole insert find erase er complexity gula
    // O(logN) er bodole O(k*logN) hoye jabe jeikhane k holo string er length
    // r n holo map er size
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
    {
        string str1,str2;
        cin >> str1 >> str2;
        // 1.
        // if(!s.count({str1,str2}))
        // {
        //     s[{str1,str2}] = 1;
        // }
        // else
        // {
        //     s[{str1,str2}]++;
        // }

        s[{str1,str2}] = true;

    }
    cout << s.size() << "\n";

    return 0;
}