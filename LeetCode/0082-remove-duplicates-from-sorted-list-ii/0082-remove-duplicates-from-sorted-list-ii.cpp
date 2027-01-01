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
    ListNode* deleteDuplicates(ListNode* head) {
        if (head == NULL || head->next == NULL)
            return head;
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* temp1 = dummy;
        ListNode* temp2 = dummy->next;
        ListNode* temp3 = dummy->next->next;

        while (temp3 != NULL) {
            if (temp3->val == temp2->val) {
                while (temp3&&temp3->val == temp2->val)
                    temp3 = temp3->next;

                temp1->next = temp3;
                temp2 = temp3;
                if (temp3)
                    temp3 = temp3->next;

            } else {
                temp1 = temp1->next;
                temp2 = temp2->next;
                temp3 = temp3->next;
            }
        }
        head = dummy->next;
        dummy->next = NULL;
        delete dummy;
        return head;
    }
};