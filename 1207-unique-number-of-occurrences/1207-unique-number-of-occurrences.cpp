class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_set<int> st;
        unordered_map<int,int> mp;
        for(int i:arr)
        {
            mp[i]++;
        }
        for(auto i:mp)
        {
            int n=st.size();
            st.insert(i.second);
            if(n==st.size())return 0;
        }
        return 1;
    }
};