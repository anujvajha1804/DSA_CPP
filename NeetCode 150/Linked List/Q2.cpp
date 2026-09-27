class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) 
    {
        int c = 0;
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        while(l1!=NULL || l2!=NULL)
        {
            int sum = c;
            sum+=(l1 ? l1->val : 0);
            sum+=(l2 ? l2->val : 0);
            c = sum/10;

            ListNode* newNode = new ListNode(sum%10);
            temp->next = newNode;
            temp = newNode;
            if(l1) l1 = l1->next;
            if(l2) l2 = l2->next;
        }
        if(c!=0) temp->next = new ListNode(c);
        return dummy->next;
    }
};
// TC:- O(n)
// SC:- O(n)