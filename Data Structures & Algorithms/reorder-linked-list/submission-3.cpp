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
private:
    ListNode* reverseList(ListNode* head){
        if(!head || !head->next) return head;

        ListNode* curr=head;
        ListNode* prev=NULL;

        while(curr){
            ListNode* next= curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }

public:
    void reorderList(ListNode* head) {
        if (!head || !head->next) return;
        ListNode* first=head;
        ListNode* slow=head;
        ListNode* fast=head;

        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next;
            fast=fast->next;
        }

        ListNode* second=reverseList(slow->next);
        slow->next=NULL;

        while(second){
            ListNode* next1=first->next;
            ListNode* next2=second->next;

            first->next=second;
            second->next=next1;
            first=next1;
            second= next2;
        }
    }
};
