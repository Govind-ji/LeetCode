class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        for(int &i:nums)
        {
            int s=0;
            while(i)
            {
                s+=i%10;
                i/=10;
            }
            i=s;
        }
        unordered_map<int,int>mp;
        long long ans = 0;
        for(int j=d;j<n;j++){
            mp[nums[j - d]]++;

            ans+=mp[nums[j]];
        }
        
        return ans;
    }
};