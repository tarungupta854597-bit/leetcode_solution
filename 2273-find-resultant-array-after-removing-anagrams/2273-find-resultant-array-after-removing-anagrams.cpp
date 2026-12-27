class Solution {
public:
    vector<string> removeAnagrams(vector<string>& words) {
        for(int i=0;i<words.size()-1;i++)
        {
            string x=words[i];
            string y=words[i+1];
            sort(x.begin(),x.end());
            sort(y.begin(),y.end());
            if(x==y)
            {
                words.erase(words.begin()+i+1);
                i--;
            }
        }
        return words;
        
    }
};