#include<bits/stdc++.h>
class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n=arr.size();
        int pre_sum[n];
        pre_sum[0]=arr[0];
        int ans=arr[0];
        for(int i=1;i<n;i++)
        {
            pre_sum[i]=max({pre_sum[i-1]+arr[i],arr[i]});
            ans=max({ans,pre_sum[i]});
        }
        int suf_sum[n];
        suf_sum[n-1]=arr[n-1];
        for(int i=n-2;i>=0;i--)
            suf_sum[i]=max({suf_sum[i+1]+arr[i],arr[i]});
        for(int i=1;i<n-1;i++)
            ans=max({ans,pre_sum[i-1]+suf_sum[i+1]});
        return ans;
    }
};