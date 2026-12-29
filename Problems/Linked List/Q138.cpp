class Solution {
public:
    Node* copyRandomList(Node* head) 
    {
        if(head==NULL) return NULL;
        
        Node* newHead = new Node(head->val);
        Node* oldTemp = head, *newTemp = newHead;
        unordered_map<Node*, Node*> m;

        m[oldTemp] = newTemp;

        while(oldTemp->next!=NULL)
        {
            Node* temp = new Node(oldTemp->next->val);
            newTemp->next = temp;
            oldTemp = oldTemp->next;
            newTemp = newTemp->next;
            m[oldTemp] = newTemp;
        }

        oldTemp = head, newTemp = newHead;
        while(oldTemp!=NULL)
        {
            newTemp->random = m[oldTemp->random];
            oldTemp = oldTemp->next;
            newTemp = newTemp->next;
        }
        return newHead;
    }
};
// TC:- O(n)
// SC:- O(n)