#include <vector>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mapp;  // stores {number : index}

        for (int i = 0; i < nums.size(); i++) {
            int a = nums[i];                // current number
            int moreTarget = target - a;    // number we need to find

            // if the complement is already in the map
            if (mapp.find(moreTarget) != mapp.end()) {
                return {mapp[moreTarget], i};  // return both indices
            }

            // store current number and its index
            mapp[a] = i;
        }

        return {};  // if no pair found
    }
};
