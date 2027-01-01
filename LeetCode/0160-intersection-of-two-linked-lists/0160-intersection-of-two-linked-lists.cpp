/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode *a_ptr = headA;
        ListNode *b_ptr = headB;

        while(a_ptr!=b_ptr){
            
            a_ptr = (a_ptr==nullptr)?headB:a_ptr->next;
            b_ptr = (b_ptr==nullptr)?headA:b_ptr->next;
           
        }

        return a_ptr;

        
    }
};