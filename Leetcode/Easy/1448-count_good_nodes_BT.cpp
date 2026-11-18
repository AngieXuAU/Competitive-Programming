struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right)
        : val(x), left(left), right(right) {}
};

class Solution {
  private:
    int good;

  public:
    void getGoodNodes(TreeNode *root, int maxAncestor = -101) {
        if (root == nullptr) {
            return;
        }

        int v = root->val;

        // check if this particular node is good
        if (v >= maxAncestor) {
            good++;
            maxAncestor = v;
        }
        getGoodNodes(root->left, maxAncestor);
        getGoodNodes(root->right, maxAncestor);
    }

    int goodNodes(TreeNode *root) {
        good = 0;
        getGoodNodes(root);
        return good;
    }
};
