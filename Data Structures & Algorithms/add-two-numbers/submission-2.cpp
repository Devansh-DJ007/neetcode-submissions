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
    // ListNode* reverseList(ListNode* head){
    //     ListNode* prev = NULL;
    //     ListNode* curr = head;
    //     ListNode* next = NULL;

    //     while(curr!=NULL){
    //         next = curr->next;
    //         curr->next = prev;
    //         prev = curr;
    //         curr = next;
    //     }
    //     return prev;
    // }
    void insertAtEnd(ListNode* &tail, int x){
        ListNode* nodeToInsert = new ListNode(x);
        tail->next = nodeToInsert;
        tail = nodeToInsert;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        ListNode* ansHead = new ListNode(-1);
        ListNode* ansTail = ansHead;
        
        // ListNode* head1 = reverseList(l1);
        // ListNode* head2 = reverseList(l2);

        ListNode* head1 = l1;
        ListNode* head2 = l2;

        int carry = 0;
        while(head1 != NULL && head2 != NULL){
            int sum = head1->val + head2->val + carry;
            int digit = sum % 10;
            insertAtEnd(ansTail,digit);
            carry = sum / 10;

            head1 = head1->next;
            head2 = head2->next;
        }

        while(head1 != NULL){
            int sum = head1->val + carry;
            int digit = sum % 10;
            insertAtEnd(ansTail,digit);
            carry = sum / 10;

            head1 = head1->next;
        }

        while(head2 != NULL){
            int sum = head2->val + carry;
            int digit = sum % 10;
            insertAtEnd(ansTail,digit);
            carry = sum / 10;

            head2 = head2->next;
        }

        while(carry != 0){
            int sum = carry;
            int digit = sum % 10;
            insertAtEnd(ansTail,digit);
            carry = sum / 10;
        }

        // ansHead = ansHead->next;
        return ansHead->next;
    }
};
