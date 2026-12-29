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
int cnt=0;
    void len(ListNode* head){
        ListNode* temp=head;
        
        while(temp!=nullptr){
            cnt++;
            temp=temp->next;

        }
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        len(head);
        if (head ==nullptr) return head;
        ListNode* temp=head;
        int cnt1=0;
        if (cnt==n) {
            ListNode* newhead = head->next;
            delete head;
            return newhead;
        }
        while(temp!=nullptr){
            cnt1++;
            if(cnt1==(cnt-n)){
                ListNode* deletenode=temp->next;
                temp->next=temp->next->next;
                delete deletenode;
                break;
            }
            temp=temp->next;
        }
        return head;
    }
};