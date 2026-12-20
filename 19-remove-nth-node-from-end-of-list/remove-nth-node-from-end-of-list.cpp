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
    ListNode* removeNthFromEnd(ListNode* head, int n) 
    {
        ListNode* temp=head;
        int sz=0;
        while (temp)
        {
            sz++;
            temp=temp->next;
        }
        temp=head;
        sz=sz-n;
        if (sz==0)
        return head->next;
        while (true)
        {
            if (sz==1)
            {
                if (temp->next)
                temp->next=temp->next->next;
                else
                temp->next=NULL;
                return head;
            }
            sz--;
            temp=temp->next;
        }
        return head;
    }
};