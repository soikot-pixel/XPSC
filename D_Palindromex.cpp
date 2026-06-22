#include <bits/stdc++.h>
using namespace std;

int mex_cal(deque<int> dq)
{
    sort(dq.begin(),dq.end());
    int mex = 0;
    for(auto x : dq)
    {
        if(mex==x) mex++;
    }
    return mex;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        n *= 2;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];


        // mex -> (minimum excludent) 
        // mex meaning ->  smallest non-negative integer which does not occur in the array
        // jehetu minimum palindrome mex 1 hobe tai 0 k center dhore palindrome khuja lagbe
        // 2 ta 0 thakbe tai 2 ta center hobe
        // aita 2 ta center niye 3 vabe check kore dekha lagbe j highest mex koto hoy
        // akbar left zero k center dhore left r right e jeye dekhbo kotodur palindrome hoy
        // mille akta deque er front r back e push korbo
        // akbar right zero k center dhore arekta deque er moddhe front & back e push korbo
        // erpore left r right zero theke vitorer dike ashbo 
        // until left er index right theke strictly choto hoy
        // jodi shob gula vitorer element mile tahole oitake onno deque er back e push korbo 
        // left 0 er index theke right zero er index obdhi
        // erpore arektu check korbo j left zero er left element
        // right zero er right index er sathe mile kina
        // mille deque e abar front back e push korbo
        // erpore every deque theke max MEX bair korbo j konta unavailable ache


        int x = -1, y = -1;
        for (int i = 0; i < n; i++)
        {
            // if(a[i]==0 && x ==-1) x = i;
            // else if(a[i]==0 && x!=-1) y = i;
            if (a[i] == 0)
            {
                x == -1 ? x = i : y = i;
            }
        }

        // cout << x << " " << y << "\n";
        deque<int> dqx, dqy, both;
        int l = x - 1, r = x + 1;
        dqx.push_back(a[x]);
        while (l >= 0 && r < n && a[l] == a[r])
        {
            dqx.push_back(a[l]);
            dqx.push_front(a[r]);
            l--,r++;
        }

        l = y - 1, r = y + 1;
        dqx.push_back(a[y]);
        while (l >= 0 && r < n && a[l] == a[r])
        {
            dqy.push_back(a[l]);
            dqy.push_front(a[r]);
            l--,r++;
        }
        
        bool f = true;
        l = x,r = y;
        while(l<r)
        {
            if(a[l]!=a[r]) f = false;
            l++,r--;
        }
        if(f)
        {
            for(int i=x;i<=y;i++) both.push_back(a[i]);
        }
        l = x-1,r = y+1;
        while(l>=0 && r<n && a[l]==a[r])
        {
            both.push_back(a[l]);
            both.push_back(a[r]);
            l--,r++;
        }

        int mex_x = mex_cal(dqx);
        int mex_y = mex_cal(dqy);
        int mex_both = mex_cal(both);
        cout << max({mex_x,mex_y,mex_both}) << "\n";

        
    }
    
    return 0;
}