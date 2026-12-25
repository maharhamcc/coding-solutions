#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    map<string,bool>frq;
    stack<string>stc;
    for(int i=0;i<n;i++)
    {
        string s;
        cin>>s;
        frq[s]=false;
        stc.push(s);
    }
    while(!stc.empty())
    {
        string s=stc.top();
        if(frq[s]==false)
        {
            cout<<stc.top()<<endl;
            frq[s]=true;
        }
        stc.pop();
    }
    return 0;
}