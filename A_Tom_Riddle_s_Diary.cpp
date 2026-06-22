#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<string> v(n);
    for(int i=0;i<n;i++)
    {
        cin >> v[i];
    }
    set<string> st;
    for(string s:v)
    {
        if(!st.count(s)) 
        {
            st.insert(s);
            cout << "NO" << "\n";
        }
        else
        {
            cout << "YES" << "\n";
        }
    }

    return 0;
}