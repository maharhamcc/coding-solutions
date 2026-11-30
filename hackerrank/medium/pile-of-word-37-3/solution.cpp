#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s1,s2;
    int t;
    cin>>t;
    while(t--)
    {
        int frq1[26]={0};
        int frq2[26]={0};
        cin>>s1>>s2;
        if(s1.size()!=s2.size())
        {
            cout<<"NO"<<endl;
        }
        else
        {
            for(int i=0;i<s1.size();i++)
            {
                frq1[s1[i]-'a']++;
                frq2[s2[i]-'a']++;
            }
            bool flag=true;
            for(int i=0;i<26;i++)
            {
                if(frq1[i]!=frq2[i])
                {
                    flag=false;
                    break;
                }
            }
            cout<<(flag? "YES":"NO")<<endl;
        }
    }
    return 0;
}
