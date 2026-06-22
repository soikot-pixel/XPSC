#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    map<string,string> now,was;
    int count = 0;
    for(int i=0;i<n;i++)
    {
        string a,b;
        cin >> a >> b;

        if(was.count(a))
        { 
            string s = was[a]; // ager nam k s er moddhe store korsi
            now[s] = b; // ager nam er against e notun nam rakhsi
            was.erase(a); // middle nam er existance erase kore disi
            was[b] = s; // notun nam er against e ager nam rakhsi
        }
        else
        {
            now[a] = b; // jodi ager nam er moddhe khuje na pai
            was[b] = a; // tahole notun kore 2 ta insert korbo
        }
    }
    cout << was.size() << "\n";
    for(auto it = was.begin(); it != was.end(); it++)
    {
        cout << it->second << " " << it->first << endl;
    }

    return 0;
}