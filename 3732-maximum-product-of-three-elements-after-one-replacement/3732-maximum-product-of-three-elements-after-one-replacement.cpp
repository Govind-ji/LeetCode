class Solution {
public:
    long long maxProduct(vector<int>& num) {
        sort(num.begin(),num.end());
        int t=0;
        vector<long long> nums;
        for(int i:num)
        {
            nums.push_back(i);
            t+=i==0?1:0;
        }
        int n=nums.size();
        if(n-t<2)return 0;
        long long r=pow(10,5);
        long long maxi=nums[n-1]*nums[n-2]*(r);
        long long maxi2=nums[0]*r*-1*nums[1];
        long long maxi3=nums[0]*r*-1*nums[n-1];
        long long maxi4=nums[0]*r*nums[n-1];
        long long maxi5=nums[0]*nums[1]*r;
        return max(maxi5,max(maxi,max(maxi2,max(maxi4,maxi3))));
    }
};