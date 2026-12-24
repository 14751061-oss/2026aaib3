//week16-4.cpp
// LeetCode 226. Invert Binary Tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        // 方法1：把右邊放左邊、左邊放右邊（錯誤，不能直接放，會亂掉）
        //root->left = root->right; // 當掉了
        //root->right = root->left; // 當掉了
        //return root;

        // 方法2：準備兩顆種子，先把左右兩個都放到種子，再裝回去（還有一些小錯）
        //if (root==nullptr) return nullptr; // 沒有東西，就不用交換，直接離開，沒有東西可換
        //TreeNode *left = root->left; // 有1個種子，裝左邊
        //TreeNode *right = root->right; // 有1個種子，裝右邊
        //root->left = right; // 再把右邊，裝回左邊
        //root->right = left; // 再把左邊，裝回右邊
        //return root; // 0層OK，1層OK，2層OK，但更多層，就會出錯

        //方法3:
        if (root==nullptr) return nullptr; // 沒有東西，就不用交換，直接離開，沒有東西可換
        TreeNode *left =invertTree (root->left); // 有1個種子，裝左邊
        TreeNode *right =invertTree (root->right); // 有1個種子，裝右邊
        root->left = right; // 再把右邊，裝回左邊
        root->right = left; // 再把左邊，裝回右邊
        return root;
    }
};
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
