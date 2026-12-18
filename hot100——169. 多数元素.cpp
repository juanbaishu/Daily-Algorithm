// 解法一：直接 hash表 归纳 --> O(n)

//#include <iostream>
//#include <vector>
//#include <unordered_map>
//using namespace std;
//
//
//class Solution {
//public:
//    unordered_map<int, int> mp;
//
//    int majorityElement(vector<int>& nums) {
//        for (int& i : nums) {
//            mp[i]++;
//        }
//        for (auto& i : mp) {
//            if (i.second > nums.size() / 2) return i.first;
//        }
//    }
//};
//
//int main() {
//    //vector<int> nums = { 3, 2, 3 };
//    vector<int> nums = { 2, 2, 1, 1, 1, 2, 2 };
//    Solution so;
//    cout << so.majorityElement(nums) << endl;
//
//	return 0;
//}



// 解法二：sort整理，再遍历计数  --> O(nlogn + n)

//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//
//class Solution {
//public:
//    int majorityElement(vector<int>& nums) {
//        sort(nums.begin(), nums.end());
//        int num = 0, t = 0;
//        for (int& i : nums) {
//            if (num != i && t <= nums.size() / 2) num = i;       // 切换元素继续计数
//            t++;
//            if (t > nums.size() / 2) return num;
//        }
//
//        return 0;
//    }
//};
//
//int main() {
//    vector<int> nums = { 3, 2, 3 };
//    //vector<int> nums = { 2, 2, 1, 1, 1, 2, 2 };
//    Solution so;
//    cout << so.majorityElement(nums) << endl;
//
//    return 0;
//}


// 解法二 pro：sort整理，再遍历计数  --> O(nlogn)

//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//
//class Solution {
//public:
//    int majorityElement(vector<int>& nums) {
//        sort(nums.begin(), nums.end());
//        return nums[nums.size() / 2];       // 中间的数一定是 多数元素
//    }
//};
//
//int main() {
//    vector<int> nums = { 3, 2, 3 };
//    //vector<int> nums = { 2, 2, 1, 1, 1, 2, 2 };
//    Solution so;
//    cout << so.majorityElement(nums) << endl;
//
//    return 0;
//}








// 解法三：用相同数计数count模拟，同数相加、异数相消 --> O(n)

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 0, cand = 0;
        for (int& i : nums) {
            if (count == 0) cand = i;           // 消完变更数
            count += (cand == i ? 1 : -1);      // 同数相加，异数相消
        }
        return cand;    // candition
    }
};

int main() {
    vector<int> nums = { 3, 2, 3 };
    //vector<int> nums = { 2, 2, 1, 1, 1, 2, 2 };
    Solution so;
    cout << so.majorityElement(nums) << endl;

    return 0;
}
