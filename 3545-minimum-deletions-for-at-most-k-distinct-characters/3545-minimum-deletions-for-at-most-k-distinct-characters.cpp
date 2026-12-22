class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int> mp;
        for(int i=0;i<s.size();i++)
        {
            mp[s[i]]++;
        }
        vector<int> a;
        for(auto x:mp)
        {
            a.push_back(x.second);
        }
        if(k>=a.size())
        {
            return 0;
        }
        sort(a.begin(),a.end());
        int del=0;
        for(int i=0;i<a.size()-k;i++)
        {
            del+=a[i];
        }
        return del;
    }
};