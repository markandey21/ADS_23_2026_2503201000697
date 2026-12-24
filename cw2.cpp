#include <array>
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>

using namespace std;

class Trie {
    struct Node {
        array<unique_ptr<Node>, 26> children{};
        bool isWord = false;
    };

    Node root;

public:
    void insert(const string& word) {
        Node* current = &root;

        for (char ch : word) {
            int index = ch - 'a';
            if (index < 0 || index >= 26) {
                throw invalid_argument("Use lowercase letters a-z only.");
            }

            if (!current->children[index]) {
                current->children[index] = make_unique<Node>();
            }
            current = current->children[index].get();
        }

        current->isWord = true;
    }

    bool search(const string& word) const {
        const Node* node = findNode(word);
        return node != nullptr && node->isWord;
    }

    bool startsWith(const string& prefix) const {
        return findNode(prefix) != nullptr;
    }

private:
    const Node* findNode(const string& text) const {
        const Node* current = &root;

        for (char ch : text) {
            int index = ch - 'a';
            if (index < 0 || index >= 26 || !current->children[index]) {
                return nullptr;
            }
            current = current->children[index].get();
        }

        return current;
    }
};

int main() {
    Trie trie;
    trie.insert("cat");
    trie.insert("car");

    cout << boolalpha;
    cout << trie.search("cat") << '\n';     
    cout << trie.search("can") << '\n';     
    cout << trie.startsWith("ca") << '\n';  
}

