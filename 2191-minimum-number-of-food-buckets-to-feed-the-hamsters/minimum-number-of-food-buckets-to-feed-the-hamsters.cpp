class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;

        for(int i = 0; i < n; i++) {
            if(hamsters[i] == 'H') {

                if(i > 0 && hamsters[i-1] == 'D')
                    continue;

                if(i+1 < n && hamsters[i+1] == '.') {
                    hamsters[i+1] = 'D';
                    ans++;
                }
                else if(i > 0 && hamsters[i-1] == '.') {
                    hamsters[i-1] = 'D';
                    ans++;
                }
                else {
                    return -1;
                }
            }
        }

        return ans;
    }
};