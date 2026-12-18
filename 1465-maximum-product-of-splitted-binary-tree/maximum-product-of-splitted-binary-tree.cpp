
class Solution {
public:
    long long sumVal(TreeNode* root) {
        if (root == NULL) return 0;

        root->val += sumVal(root->left);
        root->val += sumVal(root->right);

        return root->val;
    }

    long long mx = 0;

    void solve(TreeNode* root, long long total) {
        if (root == NULL) return;

        long long s = root->val;

        mx = max(mx, s * (total - s));

        solve(root->left, total);
        solve(root->right, total);
    }

    int maxProduct(TreeNode* root) {
        long long total = sumVal(root);

        solve(root, total);

        return mx % 1000000007;
    }
};
