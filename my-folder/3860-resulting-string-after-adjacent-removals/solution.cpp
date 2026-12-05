class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> st;
        st.push(s[0]);
        for (int i = 1; i < n; i++) {
            if (st.size() == 0) {
                st.push(s[i]);
                continue;
            }
            char prev = st.top();
            st.push(s[i]);
            if (abs(prev - st.top()) == 1 || abs(prev - st.top()) == 25) {
                st.pop();
                st.pop();
            }
        }
        string res;
        while (!st.empty()) {
            res.push_back(st.top());
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
