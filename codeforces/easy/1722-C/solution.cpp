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
        map<string,int>frq;
        vector<string>v(n*3);
        for(int i=0;i<n*3;i++)
        {
            cin>>v[i];
            frq[v[i]]++;
        }
        int person_1=0,person_2=0,person_3=0;
        for(int i=0;i<n;i++)
        {
            if(frq[v[i]]==1)
                person_1+=3;
            else if(frq[v[i]]==2)
                person_1+=1;
        }
        for(int i=n;i<n*2;i++)
        {
            if(frq[v[i]]==1)
                person_2+=3;
            else if(frq[v[i]]==2)
                person_2+=1;
        }
        for(int i=n*2;i<n*3;i++)
        {
            if(frq[v[i]]==1)
                person_3+=3;
            else if(frq[v[i]]==2)
                person_3+=1;
        }
        cout<<person_1<<" "<<person_2<<" "<<person_3<<endl;
    }
    return 0;
}