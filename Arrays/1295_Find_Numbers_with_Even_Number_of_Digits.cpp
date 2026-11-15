#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            int dig = 0;
            int num = nums[i];

            while(num > 0) {
                num /= 10;
                dig++;
            }

            if(dig % 2 == 0) {
                ans++;
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {12, 345, 2, 6, 7896};

    cout << obj.findNumbers(nums);

    return 0;
}