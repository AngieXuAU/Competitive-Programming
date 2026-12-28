#include <limits>

using namespace std;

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
  public:
    bool validate(TreeNode *root, long long min, long long max) {
        if (root == nullptr)
            return true;

        // if (!(root->val > min && root->val < max && validate(root->left, min,
        // root->val) && validate(root->left, root->val, max))){
        //     cout << root->val << endl;
        //     return false;
        // } else {
        //     return true;
        // }

        return root->val > min && root->val < max &&
               validate(root->left, min, root->val) &&
               validate(root->right, root->val, max);
    }

    bool isValidBST(TreeNode *root) {
        long long small = numeric_limits<long long>::min();
        long long big = numeric_limits<long long>::max();

        return validate(root, small, big);
    }
};