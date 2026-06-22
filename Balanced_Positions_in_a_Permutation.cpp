#include<bits/stdc++.h>
using namespace std;

int count_li(int n,int arr[], int x,int i)
{
    if(i==0) return 0;

    if(arr[i-1]<x) return 1 + count_li(n,arr,x,i-1);
    else return count_li(n,arr,x,i-1);
}
int count_ri(int n,int arr[], int x,int i)
{
    if(i==n-1) return 0;

    if(arr[i+1]>x) return 1 + count_ri(n,arr,x,i+1);
    else return count_ri(n,arr,x,i+1);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; // 10^4
    cin >> t;
    while(t--)
    {
        int n; // 100
        cin >> n;
        int arr[n];
        for(int i=0;i<n;i++)
        {
            cin >> arr[i];
        }

        if(n==1)
        {
            cout << "1\n";
        }
        else
        {
            int li = 0, ri = 0,count = 0;
            for(int i=0;i<n;i++)
            {
                li = count_li(n,arr,arr[i],i);
                // cout << "li: " << li << "\n";
                ri = count_ri(n,arr,arr[i],i);
                // cout << "ri: " << ri << "\n";
                if(li==ri)
                {
                    count++;
                }
            }
            cout << count << "\n";
        }

    }

    return 0;
}