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
    void copynode(Node* head){
        Node* temp=head; 
        while(temp!=nullptr){
            Node* cpy= new Node(temp->val);
            cpy->next=temp->next;
            temp->next=cpy;
            temp=temp->next->next;
        }
    }
    void random(Node* head){
        Node* temp=head;
        while(temp!=nullptr){
            Node* cpy=temp->next;
            if(temp->random!=nullptr) cpy->random=temp->random->next;
            else cpy->random=nullptr;
            temp=temp->next->next; 
        }
    }
    Node* nextpointer(Node* head){
        Node* temp=head,*dum=new Node(-1);
        Node* res=dum;
        while(temp!=nullptr){
            res->next=temp->next;
            res=res->next;
            temp->next=temp->next->next;
            temp=temp->next;
        }
        return dum->next;
    }
    Node* copyRandomList(Node* head) {
        copynode(head);
        random(head);
        return nextpointer(head);
    }     
};