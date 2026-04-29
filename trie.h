// trie.h
#ifndef TRIE_H
#define TRIE_H
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

class TrieNode {
public:
    unordered_map<char, TrieNode*> children;
    bool isEndOfWord = false;
};

class Trie {
private:
    TrieNode* root;

    void dfs(TrieNode* node, string word, vector<string>& result) {
        if (node->isEndOfWord) result.push_back(word);
        for (auto& pair : node->children) {
            dfs(pair.second, word + pair.first, result);
        }
    }

public:
    Trie() {
        root = new TrieNode();
    }

    void insert(string word) {
        TrieNode* node = root;
        for (char c : word) {
            if (!node->children[c])
                node->children[c] = new TrieNode();
            node = node->children[c];
        }
        node->isEndOfWord = true;
    }

    vector<string> suggest(string prefix) {
        TrieNode* node = root;
        for (char c : prefix) {
            if (!node->children[c]) return {};
            node = node->children[c];
        }

        vector<string> result;
        dfs(node, prefix, result);
        return result;
    }
};

#endif