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
    vector<int> postorderTraversal(TreeNode* root) 
    {
        vector<int> ans;

        TreeNode *curr = root;

        while(curr != nullptr)
        {
             if(curr->right == nullptr)
             {
                ans.push_back(curr->val);
                curr = curr->left;
             }
             else
             {
                TreeNode *temp = curr->right;

                while(temp->left != nullptr && temp->left != curr)
                {
                    temp = temp->left;
                }

                if(temp->left == nullptr)
                {
                    temp->left = curr; //make the link
                    ans.push_back(curr->val);

                    curr = curr->right;
                }
                else
                {
                    temp->left = nullptr; //cut the link 
                    curr = curr->left;
                }
             }
        }
        reverse(ans.begin(),ans.end());

        return ans;
    }
};