
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// LeetCode 217 - Contains Duplicate
// Approach: Sorting
// Time Complexity: O(n log n)
// Auxiliary Space: O(log n)

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        for(int i = 1; i < nums.size(); i++) {
            if(nums[i] == nums[i-1]) {
                return true;
            }
        }

        return false;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 2, 3, 1};

    cout << (obj.containsDuplicate(nums) ? "true" : "false");

    return 0;
}
