class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n=s.size();
        for(char c:s)
        {
            if (!st.empty() &&((st.top() - 'a' + 1) % 26 == c - 'a' ||(c - 'a' + 1) % 26 == st.top() - 'a'))
            st.pop();
            else
            st.push(c);
        }
        string t="";
        while(!st.empty())
        {t+=st.top();
        st.pop();}
        reverse(t.begin(),t.end());
        return t;
    }
};