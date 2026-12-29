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
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode* temp=head;
        if (!head||!head->next||k==0) return head;
        int len =1;
        while(temp->next!=nullptr){
            len++;
            temp=temp->next;

        }
        
        
        k=k%len;
        while(k--){
            temp=head;
            while(temp->next->next!=nullptr){
                temp=temp->next;

            }
            temp->next->next=head;
                head=temp->next;
                temp->next=nullptr;
        }
        return head;
    }
};