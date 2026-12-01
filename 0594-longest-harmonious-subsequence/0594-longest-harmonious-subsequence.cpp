class Solution {
public:
    int findLHS(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int l=0,r=0,len=0;
        while(r<nums.size()){
            if(nums[r] - nums[l] == 1){
                len=max(len,r-l+1);
            }
            if(nums[r] - nums[l] > 1){
                while(nums[r] - nums[l] > 1){
                    l++;
                }
            }
            r++;
        }
        return len;
    }
};