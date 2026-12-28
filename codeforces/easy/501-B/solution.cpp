#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    map<string,bool>frq;
    map<string,string>m;
    vector<string>od(n),nw(n);
    for(int i=0;i<n;i++)
    {
        cin>>od[i]>>nw[i];
        bool flag=false;
        for(auto it:m)
        {
            if(it.second==od[i])
            {
                m[it.first]=nw[i];
                flag=true;                 
            }
        }
        if(!flag)
            m[od[i]]=nw[i];
    }

    cout<<m.size()<<endl;
    for(auto it:m)
    {
        cout<<it.first<<" "<<it.second<<endl;
    }
    return 0;
}