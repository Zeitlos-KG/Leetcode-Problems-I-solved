class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mpp;
        int n = s.size();
        for(int i=0;i<n;i++){
            mpp[s[i]]++;
        }
        vector<pair<int, char>> v;
        for(auto it: mpp){
            v.push_back({it.second, it.first});
        }
        sort(v.begin(), v.end());
        int ans = 0;
        int count = v.size();
        int i = 0;
        while(count>k){
            ans+=v[i].first;
            i++;
            count--;
        }
        return ans;
    }
};
