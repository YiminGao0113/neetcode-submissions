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

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        vector<vector<int>> res;

        if (!root) return res;
        q.push(root);


        while (!q.empty()){
            vector<int> curr;
            int levelSize = q.size();
            for (int i = 0; i < levelSize; i++){
                curr.push_back(q.front()->val);
                if (q.front()->left){
                    q.push(q.front()->left);}
                if (q.front()->right){
                    q.push(q.front()->right);}
                q.pop();
            }
            res.push_back(curr);
        }

        return res;
    }
};
