class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string, int> mpp;
        for (int i = 0; i < arr.size(); i++) {
            mpp[arr[i]]++;
        }
        int x = 0;
        for (int i = 0; i < arr.size(); i++) {
            if (mpp[arr[i]] == 1)
                x++;
            if (x == k)
                return arr[i];
        }
        return "";
    }
};
