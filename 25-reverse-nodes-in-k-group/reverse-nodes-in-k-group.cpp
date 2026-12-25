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
    ListNode* reverseKGroup(ListNode* head, int k) 
    {
        stack<ListNode*>st;
        ListNode* dummy=new ListNode(-1);
        ListNode* ans=dummy;
        ListNode* h=head;
        ListNode* temp=h;
        while (h)
        {
            temp=h;
            int cnt=0;
        while (h&&cnt<k)
        {
            st.push(h);
            h=h->next;
            cnt++;
        }
        if (st.size()<k)
        {
        dummy->next=temp;
        break;
        }
        while (!st.empty())
        {
            ListNode* node=st.top();
            st.pop();
            dummy->next=node;
            dummy=dummy->next;
        }
        dummy->next=h;
        
        }
        
        return ans->next;
    }
};