class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long > a;
        vector<long long> b;
        long long h=0;
        if(nums.size()==1)
        {
            return 0;
        }
        for(int i=0;i<nums.size();i++)
        {
           h+=nums[i];
           a.push_back(h);
        }
        h=0;
        for(int i=nums.size()-1;i>=0;i--)
        {
            h+=nums[i];
            b.push_back(h);
        }
        long long ans=INT_MAX;
        h=INT_MAX;
        int index;
        for(int i=0;i<nums.size();i++)
        {
            int left=0;
            int right=0;
             left=(a[i])/(i+1);
            if(i!=nums.size()-1)
            right=(b[nums.size()-2-i])/(nums.size()-1-i);
            h =abs(left-right);
            if(h<ans)
            {
                ans=h;
                index=i;
            }
        }
        
        
        return index;
    }
};