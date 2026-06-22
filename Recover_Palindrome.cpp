#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; // 30,000
    cin >> t;
    while(t--)
    {
        int n; // 10
        cin >> n;
        string s; // small letters & ?
        cin >> s;
        bool yes = true;
        if(s.find('?') == s.npos) cout << "YES\n";
        else
        {
            for(int i=0;i<s.size();i++)
            {
                if(s[i] == '?' && s[s.size()-i-1] == '?')
                {
                    yes = false;
                }
            }
            if(yes) cout << "YES\n";
            else cout << "NO\n";
        }

    }

    return 0;
}