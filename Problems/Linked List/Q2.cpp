class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) 
    {
        int c = 0;

        ListNode* t1 = l1, *t2 = l2;
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        while(t1!=NULL || t2!=NULL)
        {
            int sum = 0;
            if(t1!=NULL) 
            {
                sum+=t1->val;
                t1=t1->next;
            }
            if(t2!=NULL) 
            {
                sum+=t2->val;
                t2=t2->next;
            }
            sum+=c;
            c = sum/10;
            temp->next = new ListNode(sum%10);
            temp = temp->next;
        }
        if(c) temp->next = new ListNode(c);
        return dummy->next;
    }
};
// TC:- O(n)
// SC:- O(n)