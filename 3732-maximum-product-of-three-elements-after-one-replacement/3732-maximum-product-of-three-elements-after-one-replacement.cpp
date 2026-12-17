class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int &i:nums)
        i=abs(i);
        sort(nums.begin(),nums.end());
        return nums[nums.size()-1]*1ll*nums[nums.size()-2]*100000;
    }
};