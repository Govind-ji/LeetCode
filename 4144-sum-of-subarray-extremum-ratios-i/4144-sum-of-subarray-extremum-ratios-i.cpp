class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        double s=0.0;
        for(int i=0;i<n;i++)
        {
            int maxi=nums[i];
            int mini=nums[i];
            for(int j=i;j<n;j++)
            {
                maxi=max(maxi,nums[j]);
                mini=min(mini,nums[j]);
                s+=(maxi*1.0)/(mini*1.0);
            }
        }
        return s;
    }
};