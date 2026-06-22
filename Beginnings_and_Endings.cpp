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

        vector<int> v(n);
        map<int,int> mp;

        bool possible = false;
        for(int i=0;i<n;i++)
        {
            cin >> v[i];
            if(mp.count(v[i]))
            {
                mp[v[i]]++;
                possible = true;
            }
            else
            {
                mp[v[i]] = 1;
            }
        }
        if(possible)
        {
            int minimum = INT_MAX;
    
            for(auto it : mp)
            {
                if(it.second >= 2)
                {
                    int idx1 = -1,idx2 = -1;
    
                    for(int i=0;i<n;i++)
                    {
                        if(v[i] == it.first)
                        {
                            if(idx1 == -1)
                            {
                                idx1 = i;
                            }
                            else
                            {
                                idx2 = i;
                            }
                        }
                    }
    
                    minimum = min(minimum, idx1 + (n-1-idx2));
                }
            }
            cout << minimum << "\n";
        }
        else
        {
            cout << "-1\n";
        }
    }

    return 0;
}