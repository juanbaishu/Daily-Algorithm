#include <iostream>
// Definition for singly-linked list.
  struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
 };

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* nex = head;       // 预存下一位置
        ListNode* cur = nullptr;       // 主移动指针
        ListNode* pre = nullptr;    // 暂存上一位置
        while (nex != nullptr) {                        // 这个部分自己画步骤图好理解
            pre = cur;
            cur = nex;
            nex = nex->next;
            cur->next = pre;
        }
        return cur;
    }
};

int main() {


	return 0;
}