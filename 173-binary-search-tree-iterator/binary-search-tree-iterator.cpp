class BSTIterator {
public:
    stack<int> st;

    void dfs(TreeNode* root) {
        if(root == NULL) return;

        dfs(root->right);
        st.push(root->val);
        dfs(root->left);
    }

    BSTIterator(TreeNode* root) {
        dfs(root); 
    }

    int next() {
        int x = st.top();
        st.pop();
        return x;
    }

    bool hasNext() {
        return !st.empty();
    }
};