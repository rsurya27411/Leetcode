class Solution {
public:
    int maximumLengthSubstring(string s) {
        int l=0,r=0,maxi=-1;
        map<char,int> mp;
        while(r<s.size()){
            mp[s[r]]++;
            if(mp[s[r]] > 2){
                while(mp[s[r]] > 2){
                    mp[s[l]]--;
                    l++;
                }
            }
            if(mp[s[r]] <= 2){
                maxi=max(r-l+1,maxi);
            }
            r++;
        }
        return maxi;
    }
};