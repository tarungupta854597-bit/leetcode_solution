class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>  a(101,0);
        for(int i=0;i<bulbs.size();i++)
        {
            a[bulbs[i]]++;
        }
        vector<int>  result;
        for(int i=0;i<101;i++)
        {
            if(a[i]%2!=0 && a[i]!=0)
            {
                result.push_back(i);
            }
        }
        return result;



        
    }
};