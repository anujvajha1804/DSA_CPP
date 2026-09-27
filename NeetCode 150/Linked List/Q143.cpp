class Solution {
public:
    void reorderList(ListNode* head) 
    {
        ListNode* s = head, *f = head->next;
        while(f!=NULL && f->next!=NULL)
        {
            s = s->next;
            f = f->next->next;
        } 

        ListNode* prev = NULL, *curr = s->next, *next = NULL;
        s->next = NULL;
        s = head;
        while(curr!=NULL)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        while(s!=NULL && prev!=NULL)
        {
            ListNode* n1 = s->next, *n2 = prev->next;
            s->next = prev;
            prev->next = n1;
            s = n1;
            prev = n2;
        }

    }
};
// TC:- O(n)
// SC:- O(1)
