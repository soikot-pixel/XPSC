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
        vector<int> b;
        for(int i=0;i<n;i++)
        {
            cin >> a[i];
            b.push_back(a[i]);
        }
        sort(b.begin(),b.end());
        int guess = n/2;
        int med = b[(b.size()-1)/2];
        if(a==b) cout << "-1\n";
        else
        {
            if(a[guess]==med && n%2==1) cout << "2" << " " << n << "\n";
            else cout << "1" << " " << n << "\n";
        }
        


    }

    return 0;
}