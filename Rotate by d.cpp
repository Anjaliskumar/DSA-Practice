#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void rotateArray(vector<int>& nums, int k) {
        int n = nums.size();
        if (n == 0) return;

        k = k % n; // handle k >= n

        // reverse first k elements
        reverse(nums.begin(), nums.begin() + k);
        // reverse remaining elements
        reverse(nums.begin() + k, nums.end());
        // reverse whole array
        reverse(nums.begin(), nums.end());
    }
};
