#include<iostream>
#include<stack>
// Definition for a binary tree node.
// struct TreeNode
// {
//     int val;
//     TreeNode *left;
//     TreeNode *right;
//     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
// };

// class Solution
// {
// public:
//     void prorder(TreeNode *root, vector<int> &ans)
//     {
//         stack<TreeNode *> st;
//         while (true)
//         {
//             while (root != NULL)
//             {
//                 ans.push_back(root->val);
//                 st.push(root);
//                 root = root->left;
//             }

//             if (st.empty() == true)
//             {
//                 break;
//             }

//             root = st.top();
//             st.pop();
//             root = root->right;
//         }
//     }
//     vector<int> preorderTraversal(TreeNode *root)
//     {
//         vector<int> ans;
//         prorder(root, ans);
//         return ans;
//     }
// };