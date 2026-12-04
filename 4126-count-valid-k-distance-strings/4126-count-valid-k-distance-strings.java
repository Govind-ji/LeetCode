class Solution {
    public int countValidStrings(int n, int k) {
        long s=26;
        int mod=(int)1e9+7;
        int r=26;
        for(int i=1;i<n;i++)
        {
            if(i>=k && r==26)
            r--;
            s=(s*r)%mod;
        }
        return (int)(s%mod);
    }
}