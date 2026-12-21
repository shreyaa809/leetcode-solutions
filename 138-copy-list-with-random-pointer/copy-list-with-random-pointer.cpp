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
        Node* ans=new Node(-1);
        unordered_map<Node*,Node*>mpp; //old,correspondin new
        Node* newHead=new Node(-1);
        Node* newh=newHead;
        Node* oldh=head;
        while (oldh)
        {
            newh->next=new Node(oldh->val);
            mpp[oldh]=newh->next;
            oldh=oldh->next;
            newh=newh->next;
        }
        oldh=head;newh=newHead->next;
        while (oldh)
        {
            newh->random=mpp[oldh->random];
            newh=newh->next;
            oldh=oldh->next;
        }
        return newHead->next;

    }
};