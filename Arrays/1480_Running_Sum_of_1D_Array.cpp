#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int sum = 0;
        vector<int> answer;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            answer.push_back(sum);
        }

        return answer;
    }
};

int main() {
    vector<int> nums = {1, 2, 3, 4};

    Solution sol;
    vector<int> result = sol.runningSum(nums);

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}
