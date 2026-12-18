#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <climits>
using namespace std;

struct Node {
    int value;
    vector<Node> children;
};

void buildTree(Node &parent, const vector<int> &arr, int start, int minValue) {
    for (int i = start; i < (int)arr.size(); i++) {
        if (arr[i] > minValue) {
            Node child;
            child.value = arr[i];
            buildTree(child, arr, i + 1, arr[i]);
            parent.children.push_back(child);
        }
    }
}

void findPaths(const Node &node, vector<int> &path, vector<vector<int>> &best) {
    path.push_back(node.value);

    if (best.empty() || path.size() > best[0].size()) {
        best.clear();
        best.push_back(path);
    } else if (path.size() == best[0].size()) {
        best.push_back(path);
    }

    for (const Node &child : node.children) findPaths(child, path, best);
    path.pop_back();
}

int main() {
    cout << "Masukkan deret bilangan (pisah spasi),\n";
    cout << "atau tekan Enter untuk memakai deret contoh slide:\n> ";

    string input;
    getline(cin, input);

    vector<int> arr;
    stringstream ss(input);
    int x;
    while (ss >> x) arr.push_back(x);
    if (arr.empty()) arr = {4, 1, 13, 7, 0, 2, 8, 11, 3};

    Node root;
    root.value = 0;
    buildTree(root, arr, 0, INT_MIN);

    vector<vector<int>> best;
    vector<int> path;
    for (const Node &child : root.children) findPaths(child, path, best);

    cout << "\nDeret : ";
    for (int n : arr) cout << n << " ";

    cout << "\nPanjang subsequence naik terpanjang : " << best[0].size() << "\n";
    cout << "Jumlah solusi : " << best.size() << "\n";
    for (size_t i = 0; i < best.size(); i++) {
        cout << i + 1 << ". ";
        for (size_t j = 0; j < best[i].size(); j++)
            cout << best[i][j] << (j + 1 < best[i].size() ? ", " : "");
        cout << "\n";
    }
    return 0;
}
