#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        vector<int> big,small;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]>='a' && s[i]<='z' && s[i]!='b')
            {
                small.push_back(i);
            }
            else if(s[i]=='b')
            {
                s[i]= ' ';
                if(!small.empty())
                {
                    s[small.back()] = ' ';
                    small.pop_back();
                }
            }
            if(s[i]>='A' && s[i]<='Z' && s[i]!='B')
            {
                big.push_back(i);
            }
            else if(s[i]=='B')
            {
                s[i]=' ';
                if(!big.empty())
                {
                    s[big.back()]=' ';
                    big.pop_back();
                }
            }
        }
        
        for(char c : s)
        {
            if(c!=' ') cout << c;
        }
        cout << "\n";
    }

    return 0;
}