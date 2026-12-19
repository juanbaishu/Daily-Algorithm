// 关键就一句话：向右遍历的途中，确定左边有满足条件的位置

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int res = 0;
        unordered_map<int, int> mp;
        mp[0] = 1;      // 初始化 自身符合条件的情况，后续有 i == 0 时，这里增加是符合逻辑的
        int pre_last = 0;   // 上一个位置 前缀和
        for (int& i : nums) {
            // 更新前缀和
            i += pre_last;
            pre_last = i;
            // 查左边 有没有符合条件的位置       [j, i] == k    ==>    pre[i] - pre[j-1] == k    ==>  pre[j-1] == pre[i] - k
            if (mp.count(i - k)) res += mp[i - k];

            // 记录当前位置pre --> hash表
            mp[i]++;
        }
        return res;
    }
};

int main() {
    //vector<int> nums = { 1, 1, 1 };
    //int k = 2;
    //vector<int> nums = { 1, 2, 3 };
    //int k = 3;
    vector<int> nums = { 1 };
    int k = 0;

    Solution so;
    cout << so.subarraySum(nums, k) << endl;

	return 0;
}