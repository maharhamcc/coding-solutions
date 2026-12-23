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
        int score=0;
        for(int i=0;i<n;i++)
        {
            if(i==0 && s[i]=='1')
            score+=1;
            else if(s[i]=='1' && s[i-1]=='1')
            score+=2;
            else if(s[i]=='1' && s[i-1]=='0')
            score+=1;
        }
        cout<<score<<endl;
    }
    return 0;
}