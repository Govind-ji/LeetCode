class Solution {
public:
    int findComplement(int num) {
        string t="";
        while(num)
        {
            t+='0'+1^(num%2);
            num/=2;
        }
        int r=0;
        long long p=1ll;
        for(char c:t)
        {
            r+=p*(c-'0');
            p*=2;
        }
        return r;
    }
};