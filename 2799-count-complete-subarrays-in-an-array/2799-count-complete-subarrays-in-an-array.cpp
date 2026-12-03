class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        set<int> s;
        for(int i=0;i<nums.size();i++)
        s.insert(nums[i]);
        int n=s.size();
        int c=0;
        for(int i=0;i<nums.size();i++){
            set<int> ns;
            for(int j=i;j<nums.size();j++){
            ns.insert(nums[j]);
            if(ns.size() > n)break;
            if(ns.size() == n)
            c++;
            }
        }
        return c;
    }
};