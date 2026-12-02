
class BSTIterator {
public:
    stack<TreeNode*> mystack;
    bool reverse = true;

    BSTIterator(TreeNode* root, bool isReverse) {
        reverse = isReverse;
        pushAll(root);
    }

    bool hasNext() {
        return !mystack.empty();
    }

    int next() {
        TreeNode* tempNode = mystack.top();
        mystack.pop();

        if (!reverse) {
            pushAll(tempNode->right);
        }
        else {
            pushAll(tempNode->left);
        }

        return tempNode->val;
    }

    void pushAll(TreeNode* node) {
        for (; node != NULL; mystack.push(node),
             node = reverse ? node->right : node->left);
    }
};

class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if (!root) return false;

        BSTIterator l(root, false);
        BSTIterator r(root, true);

        int i = l.next();
        int j = r.next();

        while (i < j) {
            if (i + j == k) return true;
            else if (i + j < k) i = l.next();
            else j = r.next();
        }

        return false;
    }
};
