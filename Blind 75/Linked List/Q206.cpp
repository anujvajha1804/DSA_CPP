class Solution {
public:
    ListNode* reverseList(ListNode* head) 
    {
        ListNode* prev = NULL, *curr = head, *next = NULL;
        while(curr!=NULL)
        {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
};
// TC:- O(n)
// SC:- O(1)