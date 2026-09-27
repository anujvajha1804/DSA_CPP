class Solution {
public:
    Node* copyRandomList(Node* head) 
    {
        unordered_map<Node*, Node*> m;
        
        if(head==NULL) return NULL;
        Node* newHead = new Node(head->val);
        Node* oldTemp = head->next, *newTemp = newHead;
        m[head] = newHead;

        while(oldTemp!=NULL)
        {
            Node* newNode = new Node(oldTemp->val);
            m[oldTemp] = newNode;
            newTemp->next = newNode;
            newTemp = newTemp->next;
            oldTemp = oldTemp->next;
        }

        oldTemp = head;
        newTemp = newHead;

        while(oldTemp!=NULL)
        {
            newTemp->random = m[oldTemp->random];
            newTemp = newTemp->next;
            oldTemp = oldTemp->next;
        }
        return newHead;

    }
};
// TC:- O(n)
// SC:- O(n)