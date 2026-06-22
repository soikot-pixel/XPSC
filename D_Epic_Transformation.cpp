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
        map<int,int> mp;
        vector<int> v(n);
        for(int i=0;i<n;i++)
        {
            int a;
            cin >> a;
            v[i]=a;
            mp[a]++;
        }
        int count1 = 0;
        bool plus = true;
        for(auto it = mp.begin();it!=mp.end();it++)
        {
            if(plus)
            {
                count1+=it->second;
                plus = false;
            }
            else
            {
                count1-=it->second;
                plus = true;
            }
        }
        int count2 = 0;
        for(auto it = mp.begin();it!=mp.end();it++)
        {
            if(count2 <= 0)
            {
                count2+=it->second;
            }
            else
            {
                count2-=it->second;
            }
        }
        int count3 = 0;
        sort(v.begin(),v.end());
        for(int i=0;i+1<v.size();i++)
        {
            for(int j=v.size()-1;j>i;j--)
            {
                if(v[i]!=v[j])
                {
                    v.erase(v.begin()+j);
                    v.erase(v.begin()+i);
                    i=-1;
                }
            }
        }
        count3 = v.size();
        cout << min(count1,count2,count3) << "\n";
    }

    return 0;
}