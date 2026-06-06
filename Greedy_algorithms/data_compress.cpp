#include <bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef long long ll;

#define REP(i, k, n) for(int i=k;i<n;i++)

struct Node
{
  char ch;
  int fr;
  Node *left;
  Node *right;

  Node(char c, int f)
  {
    ch = c;
    fr = f;
    left = nullptr;
    right = nullptr;
  }
};

struct Compare
{
  bool operator()(Node *a, Node *b)
  {
    return a->fr > b->fr;
  }
};

Node* buildBinaryTree(unordered_map<char, int>& m)
{
  priority_queue<Node*, vector<Node*>, Compare> pq;

  for(auto& e : m)
   pq.push(new Node(e.first, e.second));

  while(pq.size() > 1)
  {
    Node* a = pq.top();
    pq.pop();
    Node* b = pq.top();
    pq.pop();

    Node* c = new Node('\0', a->fr + b->fr);
    c->left = a;
    c->right = b;
    pq.push(c);
  }
  return pq.top();
}

void generateHuffmanCode(unordered_map<char, string>& table, string code, Node* node)
{
  if(!node)  return;

  if(!node->left && !node->right)
  {
    if(code == "")  code = "0";
    table[node->ch] = code;
    return;
  }

  generateHuffmanCode(table, code+"0", node->left);
  generateHuffmanCode(table, code+"1", node->right);
  return;
}


int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  string origin;
  getline(cin, origin);

  // data compression problem solved by Huffman Coding
  unordered_map<char, int> freq;
  for(char& c : origin) freq[c]++;

  Node *root = buildBinaryTree(freq);

  unordered_map<char, string> table;
  generateHuffmanCode(table, "", root);

  cout << "Huffman Code table:\n";
  for(auto& i : table)
    cout << i.first << " : " << i.second << '\n';
  return 0;
}

