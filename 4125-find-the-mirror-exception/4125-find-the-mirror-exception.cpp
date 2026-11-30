class Solution {
public:
int rev(int n)
{
    int r=0;
    while(n)
    {
        r=(r*10)+n%10;
        n/=10;

    }
    return r;
}
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(),nums.end());
        for(int i:nums)
        {
            if(st.count(rev(i)))continue;
            return i;
        }
        return -1;
    }
};