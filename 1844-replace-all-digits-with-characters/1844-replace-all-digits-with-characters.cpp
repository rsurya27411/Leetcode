class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=0;i<s.size()-1;i+=2)
        {
            int a=s[i+1]-'0';
            int b=(int)s[i];
            int c=a+b;
            ans+=s[i];
            ans+=(char)c;
            cout<<c;
        }
        if(s.size()&1 == 1)
        ans+=s[s.size()-1];
        return ans;
    }
};