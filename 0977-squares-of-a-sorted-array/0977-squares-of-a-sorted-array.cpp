class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
     for(int i=0;i<n;i++)
         {
        int a=pow(nums[i],2);
        ans.push_back(a);
     }
sort(ans.begin(),ans.end());
        return ans;
    }
};