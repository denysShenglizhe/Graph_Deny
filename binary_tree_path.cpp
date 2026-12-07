class Solution {
public:
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        if (root == nullptr) return ans;

        dfs(root, "", ans);
        return ans;
    }

    void dfs(TreeNode* root, string path, vector<string>& ans) {
        if (root == nullptr) return;

        if (path != "") path += "->";

        path += to_string(root->val);

        if (root->left == nullptr && root->right == nullptr) {
            ans.push_back(path);
            return;
        }

        dfs(root->left, path, ans);
        dfs(root->right, path, ans);
    }
};