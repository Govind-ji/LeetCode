class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {
        int m = queries.size();
        vector<int> ans(m);
        vector<pair<int,int>> q;

        for(int i=0;i<m;i++)
            q.push_back({queries[i],i});

        sort(q.begin(),q.end());
        sort(logs.begin(),logs.end(),[](auto &i,auto &j){
            return i[1]<j[1];
        });

        vector<int> freq(n+1,0);
        int l=0,r=0,cnt=0;

        for(int i=0;i<m;i++)
        {
            int t=q[i].first;
            int idx=q[i].second;

            while(r<logs.size() && logs[r][1]<=t)
            {
                if(freq[logs[r][0]]==0) cnt++;
                freq[logs[r][0]]++;
                r++;
            }

            while(l<r && logs[l][1]<t-x)
            {
                freq[logs[l][0]]--;
                if(freq[logs[l][0]]==0) cnt--;
                l++;
            }

            ans[idx]=n-cnt;
        }

        return ans;
    }
};