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
        int sorted_arr[n];
        int mx1=0,mx2=0;
        int ans_i=-1,ans_j=-1;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            sorted_arr[i]=arr[i];
        }
        sort(sorted_arr,sorted_arr+n,greater<int>());
        for(int i=0;i<n;i++)
        {
            if(arr[i]==sorted_arr[0])
            {
                if(ans_i==-1)
                ans_i=i;
                else
                ans_j=i;
            }
            else if(arr[i]==sorted_arr[1])
            {
                if(ans_i==-1)
                ans_i=i;
                else
                ans_j=i;
            }
        }
        cout<<min({ans_i,ans_j})<<" "<<max({ans_i,ans_j})<<endl;

    }
    return 0;
}
