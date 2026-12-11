#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,hero_power;
    cin>>n>>hero_power;
    int monster_power[n];
    int mx_power=0;
    for(int i=0;i<n;i++)
    {
        cin>>monster_power[i];
        mx_power=max(mx_power,monster_power[i]);
    }
    bool flag=true;
    while(hero_power>0)
    {
        if(flag==true)
        {
            flag=false;
            if(mx_power>0)
                mx_power-=1;
            else
                break;
        }
        else
        {
            flag=true;
            hero_power-=mx_power;
        }
    }
 
    if(hero_power<=0)
        cout<<"Dablu"<<endl;
    else
        cout<<"Hablu"<<endl;

    return 0;
}
