#include <vector>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int xor1 = 0;
        int xor2 = 0;
        int n = nums.size();

        // XOR all elements in array
        for (int i = 0; i < n; i++) {
            xor2 = xor2 ^ nums[i];
            xor1 = xor1 ^ (i + 1);
        }

        // xor1 now contains XOR of all numbers from 1 to n
        // xor2 contains XOR of all array elements
        return xor1 ^ xor2; // missing number
    }
};
