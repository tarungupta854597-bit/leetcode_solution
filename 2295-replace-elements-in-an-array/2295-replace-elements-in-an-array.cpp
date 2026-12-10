class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>  a;
        for(int i=0;i<nums.size();i++)
        {
            a[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++)
        {
            if(a.count(operations[i][0]))
            {
               int h=a[operations[i][0]];
               a.erase(operations[i][0]);
               a[operations[i][1]]=h;
            }
        }
        vector<int> ans(nums.size());
        for(auto x:a)
        {
            ans[x.second]=x.first;
        }
        return ans;
    }
};