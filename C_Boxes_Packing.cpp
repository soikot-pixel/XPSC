#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    // for (int i = 0; i < n; i++)
    //     cout << v[i] << " ";
    // cout << "\n";
    map<int,int> mp;
    for(int i=0;i<n;i++)
    {
        mp[v[i]]++;
    }
    
    int ans = 0;

    for(auto it : mp)
    {
        ans = max(ans,(it.second));
    }
    cout << ans << "\n";

return 0;
}