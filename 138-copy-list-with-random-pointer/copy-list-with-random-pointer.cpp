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
        unordered_map<Node*,Node*>mpp;
        Node* temp=head;
        Node* newHead=new Node(-1);
        Node* ntemp=newHead;
        while (temp)
        {
            ntemp->next=new Node(temp->val);
            mpp[temp]=ntemp->next;
            ntemp=ntemp->next;
            temp=temp->next;
        }
        temp=head;
        ntemp=newHead->next;
        while (temp)
        {
            ntemp->random=mpp[temp->random];
            ntemp=ntemp->next;
            temp=temp->next;
        }
        return newHead->next;
    }
};