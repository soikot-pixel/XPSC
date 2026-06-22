#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    // map<int,int> mp;
    int count = 0;
    vector<int> v(n);
    for(int i=0;i<n;i++)
    {
        cin >> v[i];
    }
    sort(v.begin(),v.end());
    int j = 1;
    for(int i=0;i<n;i++)
    {
        if(j<=v[i]) 
        {
            count++;
            j++;
        }
    }
    
    cout << count << "\n";

    return 0;
}