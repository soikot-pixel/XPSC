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
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
        }
        if(n==2)
        {
            cout << "Yes\n";
        }
        else
        {
            int count = 0;
            for(int i=0;i<n-1;i++)
            {
                if((a[i+1]-a[i]) == (a[n-i-1]-a[n-i-2]))
                {
                    count++;
                    if(i == (n-1)/2)
                    {
                        break;
                    }
                }
            }
            if(count == n/2)
            {
                cout << "Yes\n";
            }
            else
            {
                cout << "No\n";
            }
        }
    }

    return 0;
}