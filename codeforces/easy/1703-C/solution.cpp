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
        int arr[n];
        for(int i=0;i<n;i++)
            cin>>arr[i];
        for(int i=0;i<n;i++)
        {
            int m;
            cin>>m;
            string s;
            cin>>s;
            int ans=arr[i];
            for(int j=0;j<s.size();j++)
            {
                if(s[j]=='D')
                {
                    if(ans==9)
                        ans=0;
                    else
                        ans++;
                }
                else
                {
                    if(ans==0)
                        ans=9;
                    else
                        ans--;
                }
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}