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
    void reorderList(ListNode* head) {
        if(head==NULL)return;
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast!=NULL&&fast->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* prev=NULL;
        ListNode* curr=slow->next;
        slow->next=NULL;
        while(curr!=NULL)
        {
            ListNode* side=curr->next;
            curr->next=prev;
            prev=curr;
            curr=side;
        }
        ListNode* temp=head;
        while(temp!=NULL&&prev!=NULL)
        {
            ListNode* dummy=temp->next;
            ListNode* side=prev->next;
            temp->next=prev;
            prev->next=dummy;
            temp=dummy;
            prev=side;
        }
    }
};