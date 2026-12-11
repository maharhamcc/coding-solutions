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
        long long arr[n+1];
        for(int i=1;i<=n;i++)
            cin>>arr[i];
        long long min_imbl=INT_MAX;
        long long pre_sum[n+1];
        pre_sum[1]=arr[1];
        for(int i=2;i<=n;i++)
            pre_sum[i]=pre_sum[i-1]+arr[i];
        for(int i=1,j=i+1;i<=n-1;i++,j++)
        {
            long long sub=abs(pre_sum[i]-abs(pre_sum[n]-pre_sum[j-1]));
            min_imbl=min(min_imbl,sub);
        }
        cout<<min_imbl<<endl;
    }
    return 0;
}
