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
    ListNode* reverseList(ListNode* head)
    {
        ListNode* prev=NULL;
        ListNode* curr=head;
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
        if(head == NULL || head->next == NULL)
            return;
        ListNode* temp=head;
        ListNode* slow=head;ListNode* fast=head->next;
        ListNode* last;
        while (fast&&fast->next)
        {
            last=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
       
        ListNode* second=reverseList(slow->next);
         slow->next=NULL; //breaking bond
        ListNode* first = head;
        while(second)
        {
            ListNode* firstNext = first->next;
            ListNode* secondNext = second->next;

            first->next = second;
            second->next = firstNext;

            first = firstNext;
            second = secondNext;
        }
      
    }
};