// 这题关键是 —— 找到第一个 >= target 的位置


// 解法一：c++容器算法二分

//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//class Solution {
//public:
//    int searchInsert(vector<int>& nums, int target) {
//        ////找 匹配值
//        //auto it = lower_bound(nums.begin(), nums.end(), target);
//        //if (it != nums.end()) return it-nums.begin();
//        //// 找不到 匹配值，返回插入位置
//        //else {
//        //    it = upper_bound(nums.begin(), nums.end(), target);
//        //    // 输入为最大值情况
//        //    if (it == nums.end()) return nums.size();
//
//        //    // 非最大值情况
//        //    --it;
//        //    if (it < nums.begin()) ++it;
//        //    return it-nums.begin();
//        //}
//        
//        // 我只能评价，很巧
//        return lower_bound(nums.begin(), nums.end(), target) - nums.begin();        // lower_bound 指向 第一个 >= 的元素
//    }                                                                               // upper_bound 指向 第一个 > 的元素
//};
//
//int main() {
//    //vector<int> nums = { 1, 3, 5, 6 };
//    //int target = 5;
//    vector<int> nums = { 1, 3, 5, 6 };
//    int target = 2;
//    //vector<int> nums = { 1, 3, 5, 6 };
//    //int target = 7;
//
//    Solution so;
//    cout << so.searchInsert(nums, target) << endl;
//
//	return 0;
//}




// 解法二：二分模板

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;
        while (l <= r) {
            int mid = (l + r) / 2;
            if (nums[mid] == target) return mid;
            else if (nums[mid] < target) l = mid + 1;
            else r = mid - 1;
        }
        return l;
    }
};

int main() {
    vector<int> nums = { 1, 3, 5, 6 };
    int target = 5;
    //vector<int> nums = { 1, 3, 5, 6 };
    //int target = 2;
    //vector<int> nums = { 1, 3, 5, 6 };
    //int target = 7;

    Solution so;
    cout << so.searchInsert(nums, target) << endl;

    return 0;
}