class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        priority_queue<int,vector<int>,greater<int>>pq;        
        for(char c:s)
        mp[c]++;
        for(auto i:mp)
        pq.push(i.second);
        int st=0;
        while(pq.size()>k)
        {
            st+=pq.top();
            pq.pop();
        }
        return st;
    }
};