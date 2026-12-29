class Solution {
public:
    unordered_map<Node*, Node*> m;
    Node* cloneGraph(Node* node) 
    {
        if(node==NULL) return NULL;
        if(m.find(node)!=m.end())
        {
            return m[node];
        }

        Node* clone = new Node(node->val);
        m[node] = clone;

        for(Node* neighbor : node->neighbors)
        {
            clone->neighbors.push_back(cloneGraph(neighbor));
        }
        return clone;
    }
};
// TC:- O(V+E)
// SC:- O(V)