#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;
    Node(int x) {
        data = x;
        left = nullptr;
        right = nullptr;
    }
};


Node* buildTree(vector<int>& nodes) {
    if (nodes.empty() || nodes[0] == INT_MIN)
        return nullptr;

    Node* root = new Node(nodes[0]);
    queue<Node*> q;
    q.push(root);

    int i = 1;
    while (!q.empty() && i < nodes.size()) {
        Node* curr = q.front();
        q.pop();


        if (i < nodes.size() && nodes[i] != INT_MIN) {
            curr->left = new Node(nodes[i]);
            q.push(curr->left);
        }
        i++;


        if (i < nodes.size() && nodes[i] != INT_MIN) {
            curr->right = new Node(nodes[i]);
            q.push(curr->right);
        }
        i++;
    }

    return root;
}


bool findPath(Node* root, vector<Node*>& path, int k) {
    if (root == nullptr)
        return false;

    path.push_back(root);

    if (root->data == k ||
        findPath(root->left, path, k) ||
        findPath(root->right, path, k))
        return true;

    path.pop_back();
    return false;
}


Node* lca(Node* root, int n1, int n2) {
    vector<Node*> path1, path2;

    if (!findPath(root, path1, n1) || !findPath(root, path2, n2))
        return nullptr;

    int i;
    for (i = 0; i < path1.size() && i < path2.size(); i++) {
        if (path1[i] != path2[i])
            return path1[i - 1];
    }

    return path1[i - 1];
}

int main() {
    vector<int> nodes;
    string input;


    getline(cin, input);
    stringstream ss(input);
    string token;


    while (ss >> token) {
        if (token == "INT_MIN") {
            nodes.push_back(INT_MIN);
        } else {
            nodes.push_back(stoi(token));
        }
    }

    int n1, n2;
    cin >> n1 >> n2;


    Node* root = buildTree(nodes);


    Node* ans = lca(root, n1, n2);
    if (ans == nullptr)
        cout << "No common ancestor found" << endl;
    else
        cout << "LCA of " << n1 << " and " << n2 << " is: " << ans->data << endl;

    return 0;
}
