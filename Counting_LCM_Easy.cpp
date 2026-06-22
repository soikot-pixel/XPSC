#include<bits/stdc++.h>
using namespace std;

int gcd(int a,int b)
{
    if(b==0) return a;
    int rem = a%b;
    a=b;
    b=rem;
    return gcd(a,b);
}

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
        if(n==1) cout << '0' << "\n";
        else
        {
            int count = 0;
            for(int i=n;i>2;i--)
            {
                for(int j=i-1;j>1;j--)
                {
                    int gcd_found = gcd(i,j);
                    // cout << gcd_found << "\n";
                    int lcm_found = (i*j)/gcd_found;
                    if(lcm_found>n) count+=2;
                }
            }
            cout << count << "\n";
        }
    }

    return 0;
}