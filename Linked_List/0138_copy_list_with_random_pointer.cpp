/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (!head) return nullptr;

        unordered_map<Node*, Node*> oldToNew;

        // First pass: create all new nodes, map old -> new
        Node* curr = head;
        while (curr) {
            oldToNew[curr] = new Node(curr->val);
            curr = curr->next;
        }

        // Second pass: assign next and random using the map
        curr = head;
        while (curr) {
            oldToNew[curr]->next = curr->next ? oldToNew[curr->next] : nullptr;
            oldToNew[curr]->random = curr->random ? oldToNew[curr->random] : nullptr;
            curr = curr->next;
        }

        return oldToNew[head];
    }
};