#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<string>v(n);
    map<string,int>frq;
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
        frq[v[i]]++;
        if(frq[v[i]]==1)
        cout<<"OK"<<endl;
        else
        cout<<v[i]<<frq[v[i]]-1<<endl;
    }
    
    return 0;
}