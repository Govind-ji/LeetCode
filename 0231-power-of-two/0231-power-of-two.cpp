class Solution {
public:
    bool isPowerOfTwo(int n) {
        int r=0;
        while(n)
        {
            r+=n%2;
            n/=2;
        }
        return r==1?1:n!=1?0:1;
    }
};