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
    vector<int> preorderTraversal(TreeNode* root) 
    {
        //Moris Traversal
        vector<int> ans;
        TreeNode *curr = root;

        while(curr != nullptr)
        {
            if(curr->left == nullptr)
            {
                ans.push_back(curr->val);
                curr = curr->right;
            }
            else
            {
                TreeNode *temp = curr->left;

                while(temp->right != nullptr && temp->right != curr)
                {
                    temp =  temp->right;
                }

                if(temp->right == nullptr)
                {
                   temp->right = curr; //make the link
                   ans.push_back(curr->val);
                   curr = curr->left;     
                }
                else
                {
                   temp->right = nullptr; // disconnect the link 
                   curr = curr->right;
                }
            }
        }
        return ans;
    }
};