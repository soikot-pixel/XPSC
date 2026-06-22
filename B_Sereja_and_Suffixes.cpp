#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;
    vector<int> a(n);
    for(int i=0;i<n;i++) 
    {
        cin >> a[i];
    }
    // sort(a.begin(),a.end());
    set<int> st;
    vector<int> ans(n);
    for(int i=n-1;i>=0;i--)
    {
        st.insert(a[i]);
        ans[i] = st.size();
    }
    while(m--)
    {
        int x;
        cin >> x;
        cout << ans[x-1] << "\n";
    }


    return 0;
}