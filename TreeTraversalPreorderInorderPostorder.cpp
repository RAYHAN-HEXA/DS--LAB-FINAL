#include <iostream>
using namespace std;
struct Node {
 int data;
 Node* left;
 Node* right;
 Node(int val) : data(val), left(nullptr), right(nullptr) {}
};
class BinaryTree {
private:
 Node* root = nullptr;
public:
 // Create root
 void createRoot(int val) {
 root = new Node(val);
 }
 // Insert left child
 void insertLeft(Node* parent, int val) {
 if (parent != nullptr) {
 parent->left = new Node(val);
 }
 }
 // Insert right child
 void insertRight(Node* parent, int val) {
 if (parent != nullptr) {
 parent->right = new Node(val);
 }
 }
 // Inorder Traversal: Left -> Root -> Right
 void inorder(Node* node) const {
 if (node != nullptr) {
 inorder(node->left);
 cout << node->data << " ";
 inorder(node->right);
 }
 }
 // Preorder Traversal: Root -> Left -> Right
 void preorder(Node* node) const {
 if (node != nullptr) {
 cout << node->data << " ";
 preorder(node->left);
 preorder(node->right);
 }
 }
 // Postorder Traversal: Left -> Right -> Root
 void postorder(Node* node) const {
 if (node != nullptr) {
 postorder(node->left);
 postorder(node->right);
 cout << node->data << " ";
 }
 }
 // Show all traversals with nice formatting
 void showTraversals() const {
 if (root == nullptr) {
 cout << "Tree is empty!\n";
 return;
 }
 cout << "Inorder Traversal : ";
 inorder(root);
 cout << endl;
 cout << "Preorder Traversal : ";
 preorder(root);
 cout << endl;
 cout << "Postorder Traversal : ";
 postorder(root);
 cout << endl;
 }
 Node* getRoot() const {
 return root;
 }
};
int main() {
 BinaryTree tree;
 // Building the tree
 tree.createRoot(1);
 Node* rootNode = tree.getRoot();
 tree.insertLeft(rootNode, 2);
 tree.insertRight(rootNode, 3);
 tree.insertLeft(rootNode->left, 4);
 tree.insertRight(rootNode->left, 5);
 tree.insertRight(rootNode->right, 6);
 // Beautiful Output
 cout << "======================================\n";
 cout << " BINARY TREE TRAVERSALS \n";
 cout << "======================================\n\n";
 tree.showTraversals();
 cout << "\n======================================\n";
 cout << " Tree Structure (for reference) \n";
 cout << " 1 \n";
 cout << " / \\ \n";
 cout << " 2 3 \n";
 cout << " / \\ \\ \n";
 cout << " 4 5 6 \n";
 cout << "======================================\n";
 return 0;
}