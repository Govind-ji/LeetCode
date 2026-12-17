class Solution {
    public long maxProduct(int[] nums) {
        int n=nums.length;
        for(int i=0;i<n;i++)
        nums[i]=Math.abs(nums[i]);
        Arrays.sort(nums);
        return nums[nums.length-1]*1l*nums[nums.length-2]*100000; 
    }
}