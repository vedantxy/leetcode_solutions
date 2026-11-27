class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int result = INT_MAX;
        int n = blocks.length();

        for (int i = 0; i <= n - k; i++) {
            int count = 0;
            for (int j = i; j <= k + i - 1; j++) {
                if (blocks[j] == 'W') {
                    count++;
                }
            }
            result = min(result , count);
        }
        return result;
    }
};