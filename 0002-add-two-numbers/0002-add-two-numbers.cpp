/*
 * pattern/data structure: linked list
 * space & time complexity: O(1), O(max(n, m)) (n, m = sizes of l1, l2)
 * key takeaway: use a dummy head for an iterative approach
 *     (to achieve O(1) space complexity)
 *               avoid using global variables; instead, use class variables
 *     or local variable + a reference lambda
 */

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // dummy head node to start the linked list; a dummyHead object is
        // preferred because it is stored in the stack, rather than creating a 
        // new list node pointer which is stored in the heap
        ListNode dummyHead;
        ListNode* currentNodePointer = &dummyHead;
        int carry = 0;

        while (l1 != nullptr || l2 != nullptr || carry != 0) {
            int sum = carry;

            if (l1 != nullptr) {
                sum += l1->val;
                l1 = l1->next;
            }
            if (l2 != nullptr) {
                sum += l2->val;
                l2 = l2->next;
            }

            carry = sum / 10;
            sum = sum % 10;

            currentNodePointer->next = new ListNode(sum);
            currentNodePointer = currentNodePointer->next;
        }

        return dummyHead.next;
    }
};