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
        string s;
        cin>>s;
        int idx1=0,idx2=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='B')
            {
                idx1=i;
                break;
            }
        }
        for(int i=n-1;i>=0;i--)
        {
            if(s[i]=='B')
            {
                idx2=i;
                break;
            }
        }
        cout<<idx2-idx1+1<<endl;
    }
    return 0;
}