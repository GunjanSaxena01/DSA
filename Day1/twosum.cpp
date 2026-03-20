#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i = 1; i < nums.size(); i++) {
            for(int j = i; j < nums.size(); j++) {
                if(nums[j-i] + nums[j] == target) {
                    return {j, j-i};
                }
            }
        }
        return {};
    }
};