class Solution {
public:
    int reverse(int x) {
        int r=0;
        while(x)
        {
            int t=x%10;
            x/=10;
            if(t!=0 && (r>INT_MAX/10 || r<INT_MIN/10))
            {
                return 0;
            }
            r=(r*10)+t;
        }
        return r;
    }
};