class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        vector<long long> sets;
        long long n = nums.size();
        long long prev = nums[0];
        long long count = 1;
        for(long long i=1;i<n;i++){
            if(nums[i]==prev) count++;
            else{
                sets.push_back(count);
                prev = nums[i];
                count = 1;
            }
        }
        sets.push_back(count);
        long long ans = 0;
        for(long long i=0;i<sets.size();i++){
            long long x = sets[i]*(sets[i]+1)/2;
            ans+=x;
        }
        return ans;
    }
};
