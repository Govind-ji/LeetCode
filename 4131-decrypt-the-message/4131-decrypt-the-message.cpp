class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        string word;
        string ans="";
        while(ss>>word)
        {
            int n=word.size();
            string t="";
            int i=0;
            for( i=n-1;i>=0;i--)
            {
                if(word[i]=='#')break;
                t+=word[i];
            }
            reverse(t.begin(),t.end());
            int t1=stoi(t);
            t1%=26;
            word=word.substr(0,i);
            for(char c:word)
            {
                int p=c-'a';
                p+=26;
                p-=t1;
                p%=26;
                p+='a';
                ans+=(char)p;
            }
            ans+=" ";
        }
        int n2=ans.size();
        return ans.substr(0,n2-1);
    }
};