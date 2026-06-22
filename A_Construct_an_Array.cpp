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
        int count = 0,cnt = 0;
        for(int i=0;i<2*n;i++) 
        {
            if(count != 2)
            {
                cout << i+1 << " ";
                count++;
                cnt++;
                if(cnt == n) break;
            }
            else
            {
                count = 0;
            }
        }
        cout << "\n";
    }

    return 0;
}