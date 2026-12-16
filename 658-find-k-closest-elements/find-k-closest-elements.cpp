
class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int l = 0;
        int h = arr.size() - k;

        while(l < h) {
            int mid = l + (h-l)/2;

            if(x - arr[mid] > arr[mid+k] - x) {
                l = mid + 1;
            }
            else {
                h = mid;
            }
        }

        vector<int> ans;

        for(int i = l; i < l+k; i++) {
            ans.push_back(arr[i]);
        }

        return ans;
    }
};
