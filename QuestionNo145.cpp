/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/
/*
class Solution {
public:

    void postorder(TreeNode * root , vector<int> &ans)
    {
        stack<TreeNode *> st;
        TreeNode * prev= NULL;
        do{
            while(root != NULL)
            {
                st.push(root);
                root = root->left;
            }

            if(root == NULL && !st.empty())
            {
                root = st.top();

                if(root->right == NULL || root->right == prev)
                {
                    ans.push_back(root->val);
                    prev = root;
                    root = NULL;
                    st.pop();
                }
                else
                {
                    root = root->right;
                }
            }
        }while(!st.empty());
    }
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> ans;
        postorder(root , ans);
        return ans;
    }
};*/