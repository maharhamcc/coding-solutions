#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    cin.ignore();
    vector<string>v(n);
    map<string,int>frq;
    for(int i=0;i<n;i++)
    {
        getline(cin,v[i]);
        frq[v[i]]++;
    }
    cout<<frq.size();
    return 0;
}