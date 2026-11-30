#include<bits/stdc++.h>
using namespace std;
int N;
int  dp[100001];
int rec(int i)
{
    if(i>N)
        return false;
    if(i==N)
        return true;
    if(dp[i]!=-1)
        return dp[i];
    bool a=false,b=false;
    if(i+3 <= N )
    {
        a=rec(i+3);
    }
    if(i*2 <= N)
    {
        b=rec(i*2);
    }
    dp[i]=a||b;
    return a||b;
    
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        cin>>N;
        memset(dp,-1,sizeof(dp));
        cout<<(rec(1)? "YES":"NO" )<<endl;
    }
    return 0;
}
