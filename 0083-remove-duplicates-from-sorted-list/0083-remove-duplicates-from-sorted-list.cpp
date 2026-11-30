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
        if(head == NULL || head->next == NULL){
            return head;
        }
        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;

        ListNode *temp = head;

        tail->next = new ListNode(temp->val);
        tail = tail->next;
        temp = temp->next;
        

        while(temp != NULL){
            if(temp->val != tail->val){
                tail->next = new ListNode(temp->val);
                tail = tail->next;
            }

            temp = temp->next;
        }

        return dummy->next;
    }
};