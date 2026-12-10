class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> ans;
        int n=nums.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++)
        {
            mp[nums[i]]=i;
        }
        for(vector<int> v:operations)
        {
            int r=mp[v[0]];
            mp.erase(v[0]);
            mp[v[1]]=r;
        }
        for(auto i:mp)
        {
            nums[i.second]=i.first;
        }
        return nums;
    }
};