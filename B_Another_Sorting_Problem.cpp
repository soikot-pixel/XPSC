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
        vector<int> a(n);
        for(int i=0;i<n;i++) cin >> a[i];
        int mx = -1;
        for(int i=1;i<n;i++)
        {
            if(a[0] > a[i])
            {
                mx = max(mx,a[i-1] - a[i]);
            }
        }
        // cout << mx << "\n";
        vector<int> ans(n);
        for(int i=0;i<n;i++)
        {
            if(a[i] <= mx) a[i] = a[i] + mx;
            ans[i] = a[i];
        }
        
        sort(a.begin(),a.end());
        bool flag = true;
        for(int i=0;i<n;i++)
        {
            if(ans[i] != a[i])
            {
                flag = false;
                break;
            }
        }
        // if(ans == a) cout << "YES\n";
        // else cout << "NO\n";
        if(flag) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}