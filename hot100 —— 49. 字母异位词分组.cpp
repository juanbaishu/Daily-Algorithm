// 思路一：每个单词排序后，就能分类 填入 hash表    --->   O(nlogn + n)

//#include <iostream>
//#include <vector>
//#include <cstring>
//#include <algorithm>
//#include <unordered_map>
//using namespace std;
//
//class Solution {
//public:
//    vector<vector<string>> groupAnagrams(vector<string>& strs) {
//        vector<vector<string>> res;
//        vector<string> s(strs);
//        unordered_map<string, vector<string>> mp;
//        for (int i = 0; i < s.size(); ++i) {
//            sort(s[i].begin(), s[i].end());
//            mp[s[i]].push_back(strs[i]);
//        }
//        for (auto& i : mp) {
//            res.push_back(i.second);
//        }
//
//        return res;
//    }
//};
//
//int main() {
//    vector<string> strs = { "eat", "tea", "tan", "ate", "nat", "bat" };
//
//    Solution so;
//    auto res = so.groupAnagrams(strs);
//    for (auto& i : res) {
//        for (auto& j : i) {
//            cout << j << ' ';
//        }
//        cout << endl;
//    }
//
//	return 0;
//}




// 思路二：用26数组映射string 作为编码，分类填入 hash表  --->  O(n + n)

#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string, vector<string>> mp;
        for (auto &i : strs) {
            // 处理每个单词
            string t(26, 0);        // 26 个 string
            for (char& j : i) {
                ++t[j - 'a'];
            }
            mp[t].push_back(i);
        }

        res.reserve(mp.size());
        for (auto& [k, v] : mp) {       // 结构化绑定
            res.push_back(move(v));         // 这里使用 std::move() --> 转换成右值，能直接移动元素，不用再拷贝
        }

        return res;
    }
};

int main() {
    vector<string> strs = { "eat", "tea", "tan", "ate", "nat", "bat" };

    Solution so;
    auto res = so.groupAnagrams(strs);
    for (auto& i : res) {
        for (auto& j : i) {
            cout << j << ' ';
        }
        cout << endl;
    }

	return 0;
}
