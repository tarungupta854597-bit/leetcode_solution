class Solution {

public:
    void solve(vector<int>& candidates,vector<vector<int>>& result,vector<int>& a,int b,int i,int target)
    {
        if(b>target || i==candidates.size())
        {
            return;
        }
        if(b==target)
        {
            result.push_back(a);
            return;
        }
        a.push_back(candidates[i]);
        solve(candidates,result,a,b+candidates[i],i++,target);
        a.pop_back();
        solve(candidates,result,a,b,i++,target);


    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> a;

        solve(candidates,ans,a,0,0,target);
        return ans;
    }
};