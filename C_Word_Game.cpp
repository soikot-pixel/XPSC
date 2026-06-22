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
        int first=0,second=0,third=0;
        vector<string> s1,s2,s3;
        map<string,int> s;
        for(int i=0;i<3;i++)
        {
            for(int j=0;j<n;j++)
            {
                string a;
                cin >> a;
                if(i==0) s1.push_back(a);
                if(i==1) s2.push_back(a);
                if(i==2) s3.push_back(a);
                if(s.count(a)) s[a]++;
                else s[a]=1;
            }
        }

        for(int i=0;i<n;i++)
        {
            if(s[s1[i]]==1) first+=3;
            else if(s[s1[i]]==2) first+=1;
            if(s[s2[i]]==1) second+=3;
            else if(s[s2[i]]==2) second+=1;
            if(s[s3[i]]==1) third+=3;
            else if(s[s3[i]]==2) third+=1;
        }
        cout << first << " " << second << " " << third << "\n";
    }




    return 0;
}