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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* d=new ListNode(0,head);
        ListNode* pr=d;
        for(int i=1;i<left;i++){
            pr=pr->next;
        }
        ListNode* curr=pr->next;
        ListNode*p=nullptr;
        ListNode* q=curr;
        for(int i=0;i<=right-left;i++){
            ListNode* r=q->next;
            q->next=p;
            p=q;
            q=r;
        }
        pr->next=p;
        curr->next=q;
        return d->next;
        
    }
};

