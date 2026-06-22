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
        set<char> st;
        for(char c : s) st.insert(c);
        // for(auto c : st) cout << c;
        // cout << "\n";
        vector<char> v;
        for(auto c : st) v.push_back(c);
        // for(auto c : v) cout << c;
        // cout << "\n";
        vector<char> r;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<v.size();j++)
            {
                if(s[i]==v[j])
                {
                    s[i] = v[v.size()-j-1];
                    break;
                    // r.push_back(v[v.size()-j-1]);
                }
            }
        }
        // for(char c : r) cout << c;
        // cout << "\n";
        cout << s << "\n";
    }

    return 0;
}