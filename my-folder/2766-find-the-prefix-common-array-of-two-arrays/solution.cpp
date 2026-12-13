class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int n = A.size();
        vector<int> res;
        unordered_set<int> s;
        for (int i = 0; i < n; i++) {
            s.insert(A[i]);
            s.insert(B[i]);
            int x = s.size();
            int y = 2 * (i + 1) - x;
            res.push_back(y);
        }
        return res;
    }
};
