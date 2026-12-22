class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> v(26,0);
        int n=chars.size();
        for(int i=0;i<n;i++)
        {
            v[chars[i]-'a']=limits[i];
        }
        int s=0;
        for(char c:word)
        {
            if(v[c-'a']-->0)
            s++;
        }
        return s;
    }
};