#include<bits/stdc++.h>
class Solution {
public:
    bool isPalindrome(string s) {
        string str;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='A' && s[i]<='Z')
            str+=s[i]+32;
            else if((s[i]>='a' && s[i]<='z' )|| (s[i]>='0' && s[i]<='9'))
            str+=s[i];
        }
        bool ans=true;
        for(int i=0,j=str.size()-1;i<j;i++,j--)
        {
            if(str[i]!=str[j])
            {
                ans=false;
                break;
            }
        }
        return ans;
    }
};