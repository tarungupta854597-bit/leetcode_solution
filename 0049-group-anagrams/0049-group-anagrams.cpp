class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,int> mp;
        vector<vector<string>> result;
        int index=0;
        for(int i=0;i<strs.size();i++)
        {
            string a=strs[i];
            sort(a.begin(),a.end());
            if(!mp.count(a))
            {
               mp[a]=index;
               result.push_back({strs[i]});
               index++;
            }
            else if(mp.count(a))
            {
                result[mp[a]].push_back({strs[i]});
            }

        }
        return result;
    }
};