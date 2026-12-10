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
    ListNode* reverseKGroup(ListNode* head, int k) {
        // Base Case
        if(head == NULL)
            return head;

        // Check if k elements are present
        ListNode* temp = head;
        for(int i=0;i<k;i++){
            if(temp == NULL)
                return head;
            temp = temp->next;
        }

        // Step 1 - Reverse k nodes
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* next = NULL;
        int c = 0;
        while(curr != NULL && c < k){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            c++;
        }

        // Step 2 - Apply recursion
        head->next = reverseKGroup(next,k);

        // Step 3 - return the new head
        return prev;
    }
};
