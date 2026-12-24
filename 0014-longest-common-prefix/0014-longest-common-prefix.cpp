class TrieNode {
public:
    TrieNode* children[26];
    bool isLeaf;
    int childCount; // Tracks how many branches exist at this node

    TrieNode() {
        isLeaf = false;
        childCount = 0;
        for (int i = 0; i < 26; i++) {
            children[i] = nullptr;
        }
    }
};

class Solution {
private:
    void insert(TrieNode* root, const string& word) {
        TrieNode* curr = root;
        for (char c : word) {
            int idx = c - 'a';
            if (curr->children[idx] == nullptr) {
                curr->children[idx] = new TrieNode();
                curr->childCount++; // Increment when a new branch is created
            }
            curr = curr->children[idx];
        }
        curr->isLeaf = true;
    }

public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        TrieNode* root = new TrieNode();

        // 1. Insert all words into the Trie
        for (const string& word : strs) {
            // If any string is empty, the common prefix is immediately ""
            if (word.empty()) return "";
            insert(root, word);
        }

        // 2. Walk down the Trie while there is only 1 child and no word has ended
        string prefix = "";
        TrieNode* curr = root;

        while (curr->childCount == 1 && !curr->isLeaf) {
            for (int i = 0; i < 26; i++) {
                if (curr->children[i] != nullptr) {
                    prefix += (char)('a' + i);
                    curr = curr->children[i];
                    break;
                }
            }
        }

        return prefix;
    }
};
