/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
    private:
    Node* clone(Node* node,unordered_map<Node*,Node*>& mpp)
    {
        if(mpp.find(node)!=mpp.end()) return mpp[node]; //alredy hve'it then just return it

        Node* newnode = new Node(node->val); //same node of diff mem created

        mpp[node] = newnode; //created node srored in map

        for(auto v:node->neighbors)
        {
            newnode->neighbors.push_back(clone(v,mpp));     
        }
        return newnode;

    }
public:
    Node* cloneGraph(Node* node) {

        if (node == nullptr) return nullptr;
        unordered_map<Node*,Node*>mpp;

        return clone(node,mpp);
        
    }
};