class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n=nums.size();
       int ar[n];
       memset(ar,0,sizeof(ar));
       for(int i:nums)
       ar[i-1]++;
       vector<int> ans;
       for(int i=0;i<n;i++)
       {
        if(ar[i]>1)
        ans.push_back(i+1);
       } 
       return ans;
    }
};