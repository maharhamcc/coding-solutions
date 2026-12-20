#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin>>t;
    while(t--)
    {
        int n; cin>>n;
        int arr[2*n+1];
        for(int i=1;i<=2*n;i++) cin>>arr[i];
        int sum=0;
        for(int i=1;i<=n;i++)
        {
            int idx=2*n+1-i;
            if((idx>=1 && idx<=2*n) && arr[idx]>arr[i])
                swap(arr[i],arr[idx]);
        }
        for(int i=1;i<=n;i++)
            sum+=arr[i];
        cout<<sum<<endl;
    }
    return 0;
}