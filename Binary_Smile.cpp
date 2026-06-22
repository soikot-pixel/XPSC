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
        string a,b;
        cin >> a >> b;
        bool f = false;
        if(a==b) cout << "0\n";
        else
        {
            int counta=0,countb=0;
            for(char c : a) if(c=='1') counta++;
            for(char c : b) if(c=='1') countb++;
            if(counta!=countb) cout << "-1\n";
            else f=true;
        }
        if(f)
        {
            int counta = 0 ,countb =0;
            for(int i=0;i<n;i++)
            {
                if(a[i]==b[i] && a[i]=='1') counta++;
            }
            for(int i=0;i<n;i++)
            {
                if(a[i]==b[i] && b[i]=='1') countb++;
            }
            if(counta==countb && counta%2==0)
            {
                cout << counta << "\n";
            }
            else cout << counta+countb << "\n";
        }
    }

    return 0;
}