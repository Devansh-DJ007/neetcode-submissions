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
    ListNode* reverseList(ListNode* head){
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* next = next;

        while(curr!=NULL){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == NULL)
            return head;

        head = reverseList(head);

        ListNode* prev = NULL;
        ListNode* curr = head;
        for(int i=1;i<n;i++){
            prev = curr;
            curr = curr->next;
        }
        if(prev == NULL)
            return reverseList(curr->next);
        else{
            prev->next = curr->next;
            curr->next = NULL;
        }

        return reverseList(head);
    }
};
