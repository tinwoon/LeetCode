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
        bool biggerthan10 = false;
        ListNode* head = l1;

        while(l1 != nullptr || l2 != nullptr || biggerthan10){
            printf("l1 : %d, l2 : %d, big10 : %d\n", l1 ? l1 -> val : -1, l2 ? l2->val : -1, biggerthan10);

            int s = (int)biggerthan10;
            if(l1) s += l1 -> val;
            if(l2) s += l2 -> val;

            if(s >= 10){
                biggerthan10 = true;
                s -= 10;
            }else {
                biggerthan10 = false;
            }

            if(!l1 -> next && (biggerthan10 || (l2 && l2 -> next))){
                l1 -> next = new ListNode(0);
            }

            l1 -> val = s;
            l1 = l1->next;
            if(l2) l2 = l2 -> next;
        }
        
        return head;
    }
};