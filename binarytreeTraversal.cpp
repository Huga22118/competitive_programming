#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int da;
    Node* left;
    Node* right;

    Node(int val){
        this->da = val;
        this->left = nullptr;
        this->right = nullptr;
    }
};
// build binary tree nodes in level-order queue ds way
Node* buildTree(){
    cout << "Insert Root Value: ";
    int val; cin>>val;
    cout << '\n';
    if (val == -1) return nullptr;
    Node* root = new Node(val);
    queue<Node*> q;
    q.push(root);
    while (!q.empty()){
        Node* cur = q.front();
        q.pop();
        int l;cin>>l;
        if (l != -1) cur->left = new Node(l), q.push(cur->left);
        int r; cin>>r;
        if (r != -1) cur->right = new Node(r), q.push(cur->right);
    }
    return root;
}
// traverse from reverse level order
int height(Node* node){
    if (node == nullptr) return 0;
    int l = height(node->left);
    int r = height(node->right);
    return max(l,r)+1;
}

void printNode(Node* node, int initIdx, int idx){
    if (node == nullptr) return;
    if (initIdx==idx) cout << node->da << " ";
    if (initIdx<idx){
        printNode(node->left, initIdx+1,idx);
        printNode(node->right, initIdx+1, idx);
    }
}

void reverseOrder(Node* node){
    if (node == nullptr) return;
    int h = height(node);
    for (int i = h; i>=1; i--){
        printNode(node,1,i);
        cout << '\n';
    }
}

int main(){
   Node* lowk = buildTree();
   cout << "Reversed Level-Order Binary Tree Traversal: \n";
   reverseOrder(lowk);
}