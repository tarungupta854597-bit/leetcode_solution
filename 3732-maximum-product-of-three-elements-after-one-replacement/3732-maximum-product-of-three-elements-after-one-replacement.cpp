class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long small1=INT_MAX;
        long long small2= INT_MAX;
        long long largest=INT_MIN;
        long long largest2=INT_MIN;
        for(long long i=0;i<nums.size();i++)
        {
            if(nums[i]<small1)
            {
                small2=small1;
                small1=nums[i];
            }
            else if(nums[i]<small2)
            {
                small2=nums[i];
            }
            if(nums[i]>largest)
            {
                largest2=largest;
                largest=nums[i];
            }
            else if(nums[i]>largest2)
            {
                largest2=nums[i];
            }
        }
        return max({small1*small2*100000,largest*largest2*100000,small1*largest*100000,small1*largest*-100000});
    }
};