#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        // 找 匹配值
        auto it = lower_bound(nums.begin(), nums.end(), target);
        if (it != nums.end()) return it-nums.begin();
        // 找不到 匹配值，返回插入位置
        else {
            it = upper_bound(nums.begin(), nums.end(), target);
            // 输入为最大值情况
            if (it == nums.end()) return nums.size();

            // 非最大值情况
            --it;
            if (it < nums.begin()) ++it;
            return it-nums.begin();
        }
        
        return 0;
    }
};

int main() {
    //vector<int> nums = { 1, 3, 5, 6 };
    //int target = 5;
    //vector<int> nums = { 1, 3, 5, 6 };
    //int target = 2;
    vector<int> nums = { 1, 3, 5, 6 };
    int target = 7;

    Solution so;
    cout << so.searchInsert(nums, target) << endl;

	return 0;
}