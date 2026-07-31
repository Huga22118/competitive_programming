#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node (int val){
        this->val = val;
        this->left = nullptr;
        this->right = nullptr;
    }
};
Node* buildTree(){
    int val; cin>>val;
    if (!val) return nullptr;
    Node* root = new Node(val);
    queue<Node*> q;
    q.push(root);
    while (!q.empty()){
        Node* child = q.front();
        q.pop();
        int leftC; cin>>leftC;
        if (leftC) child->left = new Node(leftC), q.push(child->left);
        int rightC; cin>>rightC;
        if (rightC) child->right = new Node(rightC), q.push(child->right);
    }
    return root;
}
void traverseDFS(Node* node){
    if (node == nullptr) return;
    cout << "(";
    traverseDFS(node->left);
    traverseDFS(node->right);
    cout << ")";
}
int main(){
  Node* node = buildTree();
  traverseDFS(node);
  cout << '\n';
}
/*
1
2 3
(()())

root: 1 -> output "(" -> call dfs(root->left = 2)
dfs(2) -> output "((" -> call dfs(dfs(2)->left -> null) -> call dfs(dfs(2)->right -> null) -> output "(()"

(((
*/