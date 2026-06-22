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
        int idx = -1;
        for(int i=0;i+1<s.length();i++)
        {
            if(s[i]==s[i+1])
            {
                idx = i;
                break;
            }
        }
        if(idx==-1)
        {
            if(s.back()=='a') cout << s+'b' << "\n";
            else cout << s+'a' << "\n";
        }
        else
        {
            if(s[idx+1]=='a') 
            {
                s.insert(idx+1,1,'b');
                cout << s << "\n";
            }
            else 
            {
                s.insert(idx+1,1,'a');
                cout << s << "\n";
            }
        }
    }

    return 0;
}