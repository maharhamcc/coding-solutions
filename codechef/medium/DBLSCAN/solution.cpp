#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,x;
        cin>>n>>x;
        vector<int>v(n);
        int frq[101]={0};
        int sum=0;
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
            frq[v[i]]++;
            sum+=v[i];
        }
        int extra=x-sum;
        if(frq[extra]==1)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;

    }
    return 0;
}