class BSTIterator {
public:

stack<TreeNode*> mystack;
     void pushAll(TreeNode *node){
        for(;node != NULL; mystack.push(node), node = node->left);
     }


    BSTIterator(TreeNode* root) {
       pushAll(root); 
    }
    
    bool hasNext()  {
       return(!mystack.empty()); 
    }
    
   int next() {
        TreeNode* tempNode = mystack.top();
        mystack.pop();
        pushAll(tempNode->right);
        return tempNode->val;
        
    }
};

