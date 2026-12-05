class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0,r=0,len=0;
        map<char,int> mp;
        while(r<s.size()){
            mp[s[r]]++;
            while(mp[s[r]] > 1){
                mp[s[l]]--;
                l++;
            }
            len=max(len,r-l+1);
            r++;
        }
        return len;
    }
};