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
    bool isPalindrome(ListNode* head) {
        ListNode *s=head,*f=head;
        while(f->next!=nullptr&&f->next->next!=nullptr){
            s=s->next;
            f=f->next->next;
        }
        ListNode *newh=reverse(s->next);
        ListNode* left=head,*right=newh;
        while(right!=nullptr){
            if(left->val!=right->val){
                return false;
            }
            left=left->next;
            right=right->next;

        }
        return true;
    }
};