class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        int a[26]={1,2,2,1,0,1,1,1,0,1,1,1,2,2,0,0,0,0,1,0,0,2,0,2,0,2};
        vector<string>  ans;
        for(int i=0;i<words.size();i++)
        {
            int g=a[tolower(words[i][0])-'a'];
            bool flag=true;
            for(int j=1;j<words[i].size();j++)
            {
                if(a[tolower(words[i][j])-'a']!=g)
                flag=false;
            }
            if(flag)
            ans.push_back(words[i]);
        }
        return ans;
    }
};