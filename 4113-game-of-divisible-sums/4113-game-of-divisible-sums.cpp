class Solution {
public:
    long long maxDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> d(n+1,0ll);
        for(int i=n-1;i>=0;i--)
        {
            long long r=nums[i];
            d[i]=r+(r%3==0 ? -d[i+1] : d[i+1]);
            if(i+1<n)
            {
                r+=nums[i+1];
                d[i]=max(d[i], r+(r%3==0 ? -d[i+2] : d[i+2]));
            }
        }
        return d[0];
    }
};