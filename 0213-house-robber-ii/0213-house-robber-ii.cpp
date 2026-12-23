class Solution {
public:
    int  solve(vector<int> &nums,int i,vector<int> &dp)
    {
        if(i==0)
        {
            return nums[i];
        }
        if(i<0)
        {
            return 0;
        }
        if(dp[i]!=-1)
        {
            return dp[i];
        }
        int pick=nums[i]+solve(nums,i-2,dp);
        int notpick=0+solve(nums,i-1,dp);
        dp[i]=max(pick,notpick);
        return dp[i];
    }
    int rob(vector<int>& nums) {
        if(nums.size()==1)
        {
            return nums[0];
        }
        vector<int> dp(nums.size(),-1);
        int n=nums[nums.size()-1];
        nums.pop_back();
        int a=solve(nums,nums.size()-1,dp);
        fill(dp.begin(),dp.end(),-1);
        nums.push_back(n);
        nums.erase(nums.begin());
        int b=solve(nums,nums.size()-1,dp);
        return max(a,b);
    }
};