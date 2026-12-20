#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin>>t;
    while(t--)
    {
        int n; cin>>n;
        int arr[n];
        int even=0,odd=0;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            if(arr[i]%2==0) even++;
            else    odd++;
        }
        int mn=min(odd,even);
        int mx=max(odd,even);
        if(mn==0 || n==1)
            cout<<"1"<<endl;
        else if(odd==even)
            cout<<n<<endl;
        else if(mn+1<=mx)
            cout<<2*mn+1<<endl;
    }
    return 0;
}
