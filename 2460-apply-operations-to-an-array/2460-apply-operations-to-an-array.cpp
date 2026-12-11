class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n-1;i++)
        {
            if(nums[i] == nums[i+1])
            {
                nums[i]*=2;
                nums[i+1]=0;
            }
        }
        int k=0,c=0;
        for(int i=0;i<n;i++)
        {
            if(nums[i]==0)c++;
            else
            nums[k++]=nums[i];
        }
        while(c!=0)
        {
            nums[--n]=0;
            c--;
        }
        return nums;
    }
};