#include <queue>
// #include <stack>
#include <vector>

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
    vector<int> rightSideView(TreeNode *root) {
        vector<int> visible;
        queue<TreeNode *> toVisit;

        toVisit.emplace(root);
        while (!toVisit.empty()) {
            int rowSize = toVisit.size();
            // stack<int> row;
            for (int i = 0; i < rowSize; i++) {
                // // added check
                // if (toVisit.empty()) {
                //     break;
                // }

                TreeNode *tmp = toVisit.front();
                toVisit.pop();

                if (i == rowSize - 1) {
                    visible.push_back(tmp->val);
                }

                // if (tmp == nullptr)
                //     continue;

                // row.push(tmp->val);
                // only push non null stuff
                if (tmp->left)
                    toVisit.push(tmp->left);
                if (tmp->right)
                    toVisit.push(tmp->right);
            }
            // added check
            // if (row.empty()) {
            //     continue;
            // }
        }

        return visible;
    }
};
