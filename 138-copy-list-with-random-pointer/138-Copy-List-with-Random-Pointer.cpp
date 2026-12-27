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

        Node* curr = head;
        while (curr) {
            Node* nextNode = curr->next;
            Node* clone = new Node(curr->val);
            curr->next = clone;
            clone->next = nextNode;
            curr = nextNode;
        }
 
        curr = head;
        while (curr) {
            if (curr->random) {
                curr->next->random = curr->random->next;
            }
            curr = curr->next->next;
        }

        curr = head;
        Node* cloneHead = head->next;
        while (curr) {
            Node* clone = curr->next;
            curr->next = clone->next;
            curr = curr->next;
            if (clone->next) {
                clone->next = clone->next->next;
            }
        }
        
        return cloneHead;
    }
};