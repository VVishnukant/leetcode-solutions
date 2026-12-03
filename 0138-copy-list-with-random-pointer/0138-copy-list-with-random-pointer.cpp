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
        Node* dummy = new Node(0);
        Node* tempc = dummy;
        Node* temp = head;
        while(temp){
            Node* a = new Node(temp->val);
            tempc->next = a;
            tempc = tempc->next;
            temp = temp->next;
        }
        Node* b = dummy->next;
        Node* a = head;
        unordered_map<Node*, Node*> m;
        Node* tempa = a;
        Node* tempb = b;
        while(tempa!=NULL){
            m[tempa] = tempb;
            tempa = tempa->next;
            tempb = tempb->next;
        }
        for(auto x : m){
            Node* orig = x.first;
            Node* d = x.second;
            if(orig->random!=NULL){
                Node* orandom = orig->random;
                Node* drandom = m[orig->random];
                d->random = drandom;
            }
        }
        return b;
    }
};