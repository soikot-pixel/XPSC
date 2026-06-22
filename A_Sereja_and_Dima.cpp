#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int n;
    cin >> n;
    int sereja=0,dima=0;
    bool first = false;
    vector<int> arr;
    for(int i=0;i<n;i++)
    {
        int x;
        cin >> x;
        arr.push_back(x);
    }
    int i=0,j=arr.size()-1;
    while(i<=j)
    {
        if(!first)
        {
            if(arr[i]>=arr[j])
            {
                sereja+=arr[i];
                i++;
            }
            else
            {
                sereja+=arr[j];
                j--;
            }
            first=true;
        }
        else
        {
            if(arr[i]>=arr[j])
            {
                dima+=arr[i];
                i++;
            }
            else
            {
                dima+=arr[j];
                j--;
            }
            first = false;
        }
    }
    cout << sereja << " " << dima << "\n";
    
    return 0;
}