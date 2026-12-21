#include <iostream>
// 找到相同指针就行，关键是统一长度，使恰好都到公共节点

struct ListNode {
   int val;
   ListNode* next;
   ListNode(int x) : val(x), next(NULL) {} 
};

class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        // 统一长度
        // A 走到headA起点，B 走到headbB起点
        ListNode *A = headB;
        ListNode *B = headA;
        while (A != B) {    // A->next 和 B->next 可能同时为 null，所以这里用 A != B
            if (A == nullptr) A = headA;
            else A = A->next;
            if (B == nullptr) B = headB;
            else B = B->next;
        }
        if (A == nullptr && B == nullptr) return nullptr;   // 如果没有相交，最后都会变成 nullptr

        return A;
        //std::cout << "A=" << A->val << "B=" << B->val << std::endl;
    }
};

int main() {



    return 0;
}