class Solution {
public:
    int hammingDistance(int x, int y) {
        int n = 1;
        int ans = 0;
        int count = 0;

        while(max(x,y)!=0){
            count++;
            bool xFlag = false, yFlag = false;
            if(x&n!=0) xFlag = true;
            if(y&n!=0) yFlag = true;
            x>>=1;
            y>>=1;
            if(xFlag == yFlag) ans++;
        }
        return count-ans;
    }
};
