class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        bool canMap[128][128] = {false};
        for (int i = 0; i < mappings.size(); i++) {
            canMap[mappings[i][0]][mappings[i][1]] = true;
        }
        int n = s.size();
        int m = sub.size();
        for (int i = 0; i <= n - m; i++) {
            bool ans = true;
            for (int j = 0; j < m; j++) {
                if (s[i + j] != sub[j] && canMap[sub[j]][s[i + j]] == false) {
                    ans = false;
                    break;
                }
            }
            if (ans == true)
                return ans;
        }
        return false;
    }
};
