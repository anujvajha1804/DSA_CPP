class Solution {
public:
    void reorderList(ListNode* head) 
    {
        ListNode* s = head, *f = head;
        while(f->next!=NULL && f->next->next!=NULL)
        {
            s = s->next;
            f = f->next->next;
        }

        ListNode* temp = s->next;
        s->next = NULL;
        s = head;
        ListNode* prev = NULL, *next = NULL;

        while(temp!=NULL)
        {
            next = temp->next;
            temp->next = prev;
            prev = temp;
            temp = next;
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
