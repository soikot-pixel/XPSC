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
        int n;
        cin >> n;
        string s;
        cin >> s;
        bool ok = false;
        // vector<char> ans;
        int ini,fin;
        for(int i=0;i<s.length();i++)
        {
            // if((s[i]=='u' || s[i]=='o') && !ok)
            // {
            //     ans.push_back(s[i]);
            //     ok = true;
            // }
            // else if(s[i]=='w' && ok)
            // {
            //     ans.push_back(s[i]);
            //     ok = false;
            // }
            // else if(!ok && (s[i]!='u' || s[i]!='o') && !ans.empty())
            // {
            //     if(ans.empty())
            //     {
            //         continue;
            //     }
            //     else
            //     {
            //         break;
            //     }
            // }

            if((s[i]=='u' || s[i]=='o') && i+1<n && s[i+1]=='w' && !ok)
            {
                ini = i;
                ok = true;
            }
            else if((s[i+1]=='u' || s[i+1]=='o') && i+1<n && s[i]=='w' && ok)
            {
                fin = i+1;
                i++;
            }
            
        }
        
        cout << fin << " " << ini << "\n";
        // if(ans.empty())
        // {
        //     cout << "0" << "\n";
        // }
        // else if(ans.size()%2==1)
        // {
        //     cout << ans.size() << "\n";
            
        // }
        // else if(ans.size()%2==0)
        // {
        //     ans.pop_back();
        //     cout << ans.size() << "\n";
        // }
    }

    return 0;
}