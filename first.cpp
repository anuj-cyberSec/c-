// create a struct for a node binary tree, write a function to mirror a tree given it's root node 


struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(NULL), right(NULL) {}
};

void mirror(Node* root){
    
    if()
    mirror(root->left);
    mirror(root->right);
    swap(root->left, root->right)
}