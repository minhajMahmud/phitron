
class Solution {
public:

void reverse(ListNode*& head,ListNode*cur){
    if(cur->next==NULL){
head=cur;
return ;
    }
    reverse(head,cur->next);
    cur->next->next=cur;
    cur->next=NULL;
}
    bool isPalindrome(ListNode* head){
        if(head==NULL){
            return false;
        }
        ListNode * slow=head,fast*=head;
        while(fast!=NULL&&fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
    }
    ListNode* reverseHalfHead=NULL;
    reverse(reverseHalfHead,slow);
    ListNode* firstHalf=head;
    ListNode* secondHalf=reverseHalfHead;
    while(secondHalf!=NULL){
        if(firstHalf->val!=secondHalf->val){
            return false;
        }firstHalf=firsthalf->next;
        secondHalf=secondHalf->next;
    }return true;

    }
};