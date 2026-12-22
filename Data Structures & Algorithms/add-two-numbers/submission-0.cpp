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
        ListNode* dummyHead = new ListNode(0);
        ListNode* curr3 = dummyHead;
        int carry = 0;

        ListNode* curr1 = l1;
        ListNode* curr2 = l2;

        while (curr1 || curr2 || carry) {
            int val1 = (curr1) ? curr1->val : 0;
            int val2 = (curr2) ? curr2->val : 0;
            
            int total { val1 + val2 + carry };
            carry = total / 10;
            curr3->next = new ListNode(total % 10);
            curr3 = curr3->next;


            if (curr1) curr1 = curr1->next;
            if (curr2) curr2 = curr2->next;
        }
        ListNode* result = dummyHead->next;
        delete dummyHead;
        return result;
    }
};
