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
        int ini,fin;
        bool yes = false;
        string s;
        cin >> s;
        for(int i=0;i<n;i++)
        {
            if(!yes && s[i] == 'B')
            {
                ini = i;
                yes = true;
            }
            if(yes && s[i] == 'B')
            {
                fin = i;
            }
        }
        cout << fin - ini + 1 << "\n";
    }

    return 0;
}