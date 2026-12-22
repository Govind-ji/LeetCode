class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int> mp;
        int n=nums.size();
        int s=0;
        for(int i:nums)
        {
            mp[i]++;
            if(mp[i]==2)
            {
                s++;
                mp[i]--;
            }
        }
        return s;
    }
};