#include <algorithm>
#include <iostream>
#include <queue>

using namespace std;

struct Node {
  int val;
  Node *left;
  Node *right;
  Node(int x) : val(x), left(nullptr), right(nullptr) {}
};

// Базовий рівень: обходи
void preorder(Node *root) {
  if (!root)
    return;
  cout << root->val << " ";
  preorder(root->left);
  preorder(root->right);
}

void inorder(Node *root) {
  if (!root)
    return;
  inorder(root->left);
  cout << root->val << " ";
  inorder(root->right);
}

void postorder(Node *root) {
  if (!root)
    return;
  postorder(root->left);
  postorder(root->right);
  cout << root->val << " ";
}

// Середній рівень: bfs
void levelOrder(Node *root) {
  if (!root)
    return;
  queue<Node *> q;
  q.push(root);
  while (!q.empty()) {
    int sz = q.size();
    for (int i = 0; i < sz; ++i) {
      Node *curr = q.front();
      q.pop();
      cout << curr->val << " ";
      if (curr->left)
        q.push(curr->left);
      if (curr->right)
        q.push(curr->right);
    }
    cout << "\n";
  }
}

// Достатній рівень: рекурсивні функції
int getHeight(Node *root) {
  if (!root)
    return 0;
  return 1 + max(getHeight(root->left), getHeight(root->right));
}

int countNodes(Node *root) {
  if (!root)
    return 0;
  return 1 + countNodes(root->left) + countNodes(root->right);
}

int countLeaves(Node *root) {
  if (!root)
    return 0;
  if (!root->left && !root->right)
    return 1;
  return countLeaves(root->left) + countLeaves(root->right);
}

int sumValues(Node *root) {
  if (!root)
    return 0;
  return root->val + sumValues(root->left) + sumValues(root->right);
}

int main() {
  Node *root = new Node(8);
  root->left = new Node(3);
  root->right = new Node(10);
  root->left->left = new Node(1);
  root->left->right = new Node(6);
  root->right->right = new Node(14);

  cout << "Preorder: ";
  preorder(root);
  cout << "\n";
  cout << "Inorder: ";
  inorder(root);
  cout << "\n";
  cout << "Postorder: ";
  postorder(root);
  cout << "\n\n";

  cout << "Level-order:\n";
  levelOrder(root);
  cout << "\n";

  cout << "Height: " << getHeight(root) << "\n";
  cout << "Nodes: " << countNodes(root) << "\n";
  cout << "Leaves: " << countLeaves(root) << "\n";
  cout << "Sum: " << sumValues(root) << "\n\n";

  // Тест: порожнє дерево
  Node *emptyTree = nullptr;
  cout << "Empty -> Height: " << getHeight(emptyTree)
       << ", Nodes: " << countNodes(emptyTree)
       << ", Leaves: " << countLeaves(emptyTree)
       << ", Sum: " << sumValues(emptyTree) << "\n";

  // Тест: дерево з одного вузла
  Node *singleNode = new Node(42);
  cout << "Single -> Height: " << getHeight(singleNode)
       << ", Nodes: " << countNodes(singleNode)
       << ", Leaves: " << countLeaves(singleNode)
       << ", Sum: " << sumValues(singleNode) << "\n";

  return 0;
}
