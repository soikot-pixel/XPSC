#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<string> name(n);
    for(int i=0;i<n;i++)
    {
        cin >> name[i];
    }
    reverse(name.begin(),name.end());
    // for(string s : name)
    // {
    //     cout << s << "\n";
    // }
    set<string> st;
    vector<string> ans;
    for(string s : name)
    {
        if(!st.count(s)) 
        {
            st.insert(s);
            ans.push_back(s);
        }
    }
    for(auto it : ans)
    {
        cout << it << "\n";
    }

    return 0;
}