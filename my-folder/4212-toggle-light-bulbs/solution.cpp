class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, bool> mpp;
        for(int i=0;i<bulbs.size();i++){
            if(mpp[bulbs[i]]==false) mpp[bulbs[i]] = true;
            else mpp[bulbs[i]] = false;
        }
        vector<int> result;
        for(auto it: mpp){
            if(it.second==true) result.push_back(it.first);
        }
        sort(result.begin(), result.end());
        return result;
    }
};
