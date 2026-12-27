#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        map<int,int>frq;
        queue<int>q;
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
            frq[v[i]]++;
            q.push(v[i]);
        }
        int count=0;
        for(auto i=frq.begin();i!=frq.end();i++)
        {
            while(i->second>1)
            {
                int val=q.front();
                q.pop();
                count++;
                frq[val]--;
            }
        }
        cout<<count<<endl;
    }
    return 0;
}