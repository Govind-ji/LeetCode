class Solution {
    public double extremumRatioSum(int[] nums) {
        int n=nums.length;
        double s=0.0;
        for(int i=0;i<n;i++)
        {
            int maxi=nums[i];
            int mini=nums[i];
            for(int j=i;j<n;j++)
            {
                maxi=Math.max(maxi,nums[j]);
                mini=Math.min(mini,nums[j]);
                s+=(maxi*1.0)/(mini*1.0);
            }
        }
        return s;       
    }
}