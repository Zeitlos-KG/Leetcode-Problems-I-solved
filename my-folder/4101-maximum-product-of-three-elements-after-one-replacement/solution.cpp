class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long max1 = INT_MIN, max2 = INT_MIN;
        for(int i=0;i<n;i++){
            if(abs(nums[i])>max2){
                if(abs(nums[i])>max1) {max2 = max1;
                    max1 = abs(nums[i]);}
                else max2 = abs(nums[i]);
            }
        }
        long long ans = max1*max2*1e5;
        return ans;
    }
};
