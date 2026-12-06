class BSTIterator {
public:
    stack<TreeNode*> st;

    void dfs(TreeNode* root) {
        while(root) {
            st.push(root);
            root = root->left;
        }
    }

    BSTIterator(TreeNode* root) {
        dfs(root);
    }

    int next() {
        TreeNode* node = st.top();
        st.pop();

        dfs(node->right);

        return node->val;
    }

    bool hasNext() {
        return !st.empty();
    }
};