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
    unordered_map<int, TreeNode*> mp;

    bool isValid(TreeNode* root, long long minVal, long long maxVal) {
        if (root == NULL) {
            return true;
        }

        if (root->val <= minVal || root->val >= maxVal) {
            return false;
        }

        // Merge matching tree at leaf node
        if (root->left == NULL && root->right == NULL) {
            if (mp.count(root->val)) {
                TreeNode* temp = mp[root->val];

                root->left = temp->left;
                root->right = temp->right;

                mp.erase(root->val);
            }
        }

        return isValid(root->left, minVal, root->val) &&
               isValid(root->right, root->val, maxVal);
    }

    TreeNode* canMerge(vector<TreeNode*>& trees) {
        unordered_set<int> leaves;

        // Store roots and leaf values
        for (TreeNode* root : trees) {
            mp[root->val] = root;

            if (root->left != NULL) {
                leaves.insert(root->left->val);
            }

            if (root->right != NULL) {
                leaves.insert(root->right->val);
            }
        }

        // Find the final root
        for (TreeNode* root : trees) {
            if (leaves.count(root->val) == 0) {

                mp.erase(root->val);

                if (isValid(root, LLONG_MIN, LLONG_MAX)
                    && mp.empty()) {
                    return root;
                }

                return NULL;
            }
        }

        return NULL;
    }
};