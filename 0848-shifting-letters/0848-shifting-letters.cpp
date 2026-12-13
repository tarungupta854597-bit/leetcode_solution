class Solution {
public:
inline char shift(char a,long long x)
{
  int   h=(a+x-'a')%26;
  return h+'a';
}
    string shiftingLetters(string s, vector<int>& shifts) {
        long long sum=0;
        for(int i=s.size()-1;i>=0;i--)
        {
            sum+=shifts[i];
            s[i]=shift(s[i],sum);
        }
        return s;
    }
};