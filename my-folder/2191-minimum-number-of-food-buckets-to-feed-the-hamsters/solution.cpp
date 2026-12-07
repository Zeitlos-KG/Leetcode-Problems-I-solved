class Solution {
public:
    int minimumBuckets(string h) {
        int n = h.size();
        if (n == 1 && h[0] == 'H')
            return -1;
        if (n == 1 && h[0] == '.')
            return 0;
        if (h[0] == h[1] && h[0] == 'H')
            return -1;
        if (h[n - 1] == h[n - 2] && h[n - 1] == 'H')
            return -1;
        for (int i = 1; i < n - 1; i++) {
            if (h[i + 1] == 'H' && h[i - 1] == 'H' && h[i] == 'H')
                return -1;
        }
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (i < n - 2 && h[i] == h[i + 2] && h[i] == 'H') {
                ans++;
                i += 2;
            } else if (h[i] == 'H')
                ans++;
        }
        return ans;
    }
};
