#include <bits/stdc++.h>

using namespace std;

struct Node {
    char ch;
    int freq;
    Node *l, *r;
    Node(char c, int f) {
        l = r = nullptr;
        ch = c;
        freq = f;
    }
};

struct Cmp {
    bool operator()(Node* a, Node* b) {
        return a->freq > b->freq;
    }
};

void show(Node* root, string code, unordered_map<char, string>& mp) {
    if (!root) return;
    if (!root->l && !root->r) {
        mp[root->ch] = code;
        cout << root->ch << ": " << code << endl;
    }
    show(root->l, code + "0", mp);
    show(root->r, code + "1", mp);
}

void build(const string& txt) {
    unordered_map<char, int> freq;
    for (char c : txt) freq[c]++;

    priority_queue<Node*, vector<Node*>, Cmp> pq;
    for (auto p : freq) pq.push(new Node(p.first, p.second));

    while (pq.size() > 1) {
        Node* l = pq.top(); pq.pop();
        Node* r = pq.top(); pq.pop();
        Node* n = new Node('\0', l->freq + r->freq);
        n->l = l; n->r = r;
        pq.push(n);
    }

    Node* root = pq.top();
    unordered_map<char, string> mp;
    show(root, "", mp);

    cout << "\nEncoded: ";
    for (char c : txt) cout << mp[c];
    cout << endl;
}

int main() {
    string txt;
    cout << "Enter text: ";
    getline(cin, txt);
    build(txt);
    return 0;
}
