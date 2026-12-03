class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int j=-1;
        int a=-1;
        if(nums[0]>=0)
        {
          for(int i=0;i<nums.size();i++)
          {
            nums[i]*=nums[i];
          }
          return nums;
        }
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>=0)
            {
               a=i;
               break;
            }
        }
        if(a==-1)
        {
            j=nums.size()-1;
        }
        else
        {
        j=a-1;
        }
        vector<int> result;
        while(j>=0 && a<nums.size())
        {
            if(abs(nums[j])<nums[a])
            {
              result.push_back(nums[j]*nums[j]);
              j--;
            }
            else
            {
                result.push_back(nums[a]*nums[a]);
                a++;
            }
        }
        while(j>=0)
        {
         result.push_back(nums[j]*nums[j]);
         j--;
        }
        while(a<nums.size())
        {
            result.push_back(nums[a]*nums[a]);
            a++;
        }
        return result;
    }
};