#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;
    map<string,string> mp;
    for(int i=0;i<n;i++)
    {
        string s,t;
        cin >> s >> t;
        mp[t] = s;
    }
    for(int i=0;i<m;i++)
    {
        string s,t;
        cin >> s >> t;
        cout << s << " " << t << " #"; 
        t.erase(t.size()-1);
        cout << mp[t] << "\n";

    }

    return 0;
}