class Solution {
public:
    bool checkPerfectNumber(int num) {
        unordered_set<int> divisors;
        int l = 1;
        int r = num;
        int i = l;
        while(i>=l && l<r){
            if(num%i==0){
                l = i;
                r = num/i;
                divisors.insert(l);
                divisors.insert(r);
                i = l+1;
            }
            else i++;
        }
        int sum = 0;
        for(auto it: divisors){
            sum+=it;
        }
        if(sum-num==num) return true;
        else return false;
    }
};
