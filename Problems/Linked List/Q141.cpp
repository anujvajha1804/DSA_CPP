class Solution {
public:
    bool hasCycle(ListNode *head) 
    {
        ListNode* s = head, *f = head;
        while(f!=NULL && f->next!=NULL)
        {
            s = s->next;
            f = f->next->next;
            if(s==f) return true;
        }
        return false;
    }
};

// TC:- O(n)
// SC:- O(1)