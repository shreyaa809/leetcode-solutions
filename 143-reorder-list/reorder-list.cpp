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
    ListNode* reverseNode(ListNode* head)
    {
        ListNode* curr=head;
        ListNode* prev=NULL;
        ListNode* next=NULL;
        while (curr)
        {
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }
    void reorderList(ListNode* head) 
    {
        if (!head||!head->next)
        return;
        ListNode* temp=head;
        ListNode* slow=head;ListNode* fast=head->next;
        while (fast&&fast->next)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* second=reverseNode(slow);
        slow->next=NULL;
        ListNode* first=head;
        while (first&&second)
        {
            ListNode* first_next=first->next;
            ListNode* second_next=second->next;

            first->next=second;
            second->next=first_next;
            first=first_next;
            second=second_next;
        }
    }
};