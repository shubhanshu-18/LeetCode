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
    ListNode* reverse(ListNode* head){
        ListNode* p=nullptr;
        ListNode* q=head;

        while(q!=nullptr){
            ListNode* r=q->next;
            q->next=p;
            p=q;
            q=r;
        }
        return p;
    }
    ListNode* removeNodes(ListNode* head) {
        
        head=reverse(head);
        int maxx=head->val;
        
       ListNode* temp=head;
        while(temp!=nullptr&&temp->next !=nullptr){
            if(temp->next->val<maxx){
                ListNode* deletend=temp->next;
                temp->next=deletend->next;
                
                
            }
            else{
                
                temp=temp->next;
                maxx=temp->val;
            }  

        }
        
        
        return reverse(head);
    }
};