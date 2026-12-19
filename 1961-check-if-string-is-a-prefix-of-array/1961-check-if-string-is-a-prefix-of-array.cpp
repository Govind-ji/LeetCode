class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        vector<int> l(n,0);
        for(int i=0;i<n;i++)
        {
            l[i]=words[i].size();
        }
        n=s.size();
        int st=0;
        int p=0;
        string r="";
        for(int i:l)
        {
            r+=words[p++];
            st+=i;
            if(st>n)return false;
            if(st==n)break;
        }
        return r==s;
    }
};