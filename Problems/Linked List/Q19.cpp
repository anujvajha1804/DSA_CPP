class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n)
    {
        ListNode* s = head, *f = head;
        for(int i=0; i<n; i++) f = f->next;

        if(f==NULL) return s->next;
        while(f->next!=NULL) 
        {
            s = s->next;
            f = f->next;
        }
        s->next = s->next->next;
        return head;
    }
};
// TC:- O(n)
// SC:- O(1)