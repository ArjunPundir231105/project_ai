class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();

        int l = matrix[0][0];
        int r = matrix[n-1][n-1];

        while(l < r) {
            int mid = l + (r - l) / 2;

            int s = 0;
            int c = n - 1;

            for(int i = 0; i < n; i++) {
                while(c >= 0 && matrix[i][c] > mid) {
                    c--;
                }

                s += c + 1;
            }

            if(s < k) {
                l = mid + 1;
            }
            else {
                r = mid;
            }
        }

        return l;
    }
};