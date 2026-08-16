class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n)
    {
        ListNode* dummy = new ListNode(-1);
        dummy->next = head;

        ListNode* s = dummy;
        ListNode* f = dummy;

        for(int i = 0; i < n; i++)
        {
            f = f->next;
        }

        while(f->next != NULL)
        {
            s = s->next;
            f = f->next;
        }

        ListNode* temp = s->next;
        s->next = temp->next;
        delete temp;

        return dummy->next;
    }
};
// TC:- O(n)
// SC:- O(1)