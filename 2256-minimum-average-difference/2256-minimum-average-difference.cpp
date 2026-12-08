class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        if(nums.size() == 1)return 0;
        long long sum=0;
        long long mini=INT_MAX,idx=0;
        for(int i=0;i<nums.size();i++)
        sum+=nums[i];

        long long newsum=0,res=0;
        for(int i=0;i<nums.size();i++){
            newsum+=nums[i];
            if(nums.size()-i-1 == 0)
            res=newsum/(i+1);
            else
            res = ((newsum/(i+1)) - ((sum-newsum)/(nums.size()-i-1)));
            //cout<<abs(res);
            if(abs(res)<mini){
                idx=i;
                mini=abs(res);
            }
            //cout<<mini;
        }
        return idx;
    }
};