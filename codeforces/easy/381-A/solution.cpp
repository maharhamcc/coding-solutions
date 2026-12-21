#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++)
        cin>>v[i];
    int Sereja=0,Dema=0;
    bool is_Sereja=true;
    while(!v.empty())
    {
        int val;
        if(v.front()>v.back())
        {
            val=v.front();
            v.erase(v.begin());
        }
        else
        {
            val=v.back();
            v.pop_back();
        }
        if(is_Sereja==true)
        {
            Sereja+=val;
            is_Sereja=false;
        }
        else
        {
            Dema+=val;
            is_Sereja=true;
        }
    }
    cout<<Sereja<<" "<<Dema;
    return 0;
}