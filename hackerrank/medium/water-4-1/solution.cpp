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
        int first_h=-1,second_h=-1;
        int ans_i=-1,ans_j=-1;
        for(int i=0;i<n;i++)
            cin>>arr[i];
        for(int i=0;i<n;i++)
        {
            if(arr[i]>first_h)
            {
                second_h=first_h;
                ans_j=ans_i;
                first_h=arr[i];
                ans_i=i;
            }
            else if(arr[i]>second_h)
            {
                second_h=arr[i];
                ans_j=i;
            }
        }
        if(ans_i>ans_j)
        swap(ans_i,ans_j);
        cout<<ans_i<<" "<<ans_j<<endl;

    }
    return 0;
}
