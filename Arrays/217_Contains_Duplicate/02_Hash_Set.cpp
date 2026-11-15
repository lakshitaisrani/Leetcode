
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

// LeetCode 217 - Contains Duplicate
// Approach: Hash Set
// Time Complexity: O(n) average
// Auxiliary Space: O(n)

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;

        for(int i = 0; i < nums.size(); i++) {
            if(seen.find(nums[i]) == seen.end()) {
                seen.insert(nums[i]);
            }
            else {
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
