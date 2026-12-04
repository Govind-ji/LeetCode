class Solution {
public:
    int countValidStrings(int n, int k) {
        long long int s=1;
        int mod=1e9+7;
        int r=26;
        for(int i=0;i<n;i++)
        {
            if(i>=k && r==26)
            r--;
            s=(s*r)%mod;
        }
        return (int)(s%mod);
    }
};