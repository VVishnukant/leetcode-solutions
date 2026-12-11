/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
// 1. find node with given value start
// 2. mark the parent

class Solution {
public:
    TreeNode* first = NULL;
    void markparent(TreeNode* root, unordered_map<TreeNode*, TreeNode*>&parent){
        if(root==NULL) return;
        if(root->left) parent[root->left]=root;
        if(root->right) parent[root->right]=root;
        markparent(root->left,parent);
        markparent(root->right,parent);
    }
    void find(TreeNode* root, int start){
        if(root==NULL) return ;
        if(root->val == start) first=root;
        find(root->left, start);
        find(root->right, start);
    }
    int amountOfTime(TreeNode* root, int start) {
        find(root,start);
        unordered_map<TreeNode*, TreeNode*> parent;
        markparent(root,parent);
        unordered_set<TreeNode*> s;
        s.insert(first);
        queue<pair<TreeNode*,int >> q;
        pair<TreeNode*,int>;
        q.push({first,0});
        // bfs
        int maxlevel=-1;
        while(q.size()>0){
            pair<TreeNode*,int> p = q.front();
            q.pop();
            int level = p.second;
            maxlevel = max(maxlevel,level);
            TreeNode* temp = p.first;
            if(temp->left){
                if(s.find(temp->left)==s.end()){
                    q.push({temp->left,level+1});
                    s.insert(temp->left);
                }
            }
            if(temp->right){
                if(s.find(temp->right)==s.end()){
                    q.push({temp->right,level+1});
                    s.insert(temp->right);
                }
            }
            if(parent.find(temp)!=parent.end()){
                if(s.find(parent[temp])==s.end()){
                    q.push({parent[temp],level+1});
                    s.insert(parent[temp]);
                }

            }
        }
        return maxlevel;
    }
};