/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) 
    {
        if (!head)
        {
            Node* ans=NULL;
            return ans;
        }
        Node* newHead=new Node(-1);
        Node* ohead=head;
        while (ohead)
        {
            Node* nlist=new Node(ohead->val);
            Node* temp=ohead->next;
            ohead->next=nlist;
            nlist->next=temp;
            ohead=temp;
        }
        ohead=head;
        while(ohead)
        {
            if (ohead->random)
            ohead->next->random=ohead->random->next;
           
            ohead=ohead->next->next;
        }
        Node* nh=newHead;
        ohead=head;
        while (ohead&&ohead->next)
        {
            nh->next=ohead->next;
            Node* temp=ohead->next->next;
            ohead->next = temp;
            ohead=temp;
            nh=nh->next;
        }
        return newHead->next;
    }
};