#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;  cin>>t;
    while(t--)
    {
        int n;  cin>>n;
        vector<int>v(n);
        int sum=0;
        for(int i=0;i<n;i++)   
        {
            cin>>v[i];
            sum+=v[i];
        }
        sort(v.begin(),v.end());
        int count=0;
        int i=0;
        while(sum!=0)
        {
            if(i<n-1 && v[i]==1 && v[i+1]==1)
            {
                v[i]--;
                v[i+1]--;
                i+=2;
                sum-=2;
                count++;
            }
            else
            {
                v[i]==0;
                sum-=v[i];
                i++;
                count++;
            }
        }
        cout<<count<<endl;

    }    
    return 0;
}