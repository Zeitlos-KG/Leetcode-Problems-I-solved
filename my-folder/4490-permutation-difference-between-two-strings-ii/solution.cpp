class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.size();
        vector<pair<char, int>> sv;
        vector<pair<char, int>> tv;
        for (int i = 0; i < n; i++) {
            sv.push_back({s[i], i});
            tv.push_back({t[i], i});
        }
        sort(sv.begin(), sv.end());
        sort(tv.begin(), tv.end());
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            ans += abs(sv[i].second - tv[i].second);
        }
        return ans;
    }
};
