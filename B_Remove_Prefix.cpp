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
        int arr[n];
        set<int> ar;
        int count = 0;
        for(int i=0;i<n;i++)
        {
            cin >> arr[i];
            
        }
        for(int i=n-1;i>=0;i--)
        {
            if(!ar.count(arr[i]))
            {
                ar.insert(arr[i]);
                count++;
            }
            else
            {
                break;
            }
        }
        cout << n-count << "\n";

    }

    return 0;
}