#include <array>
#include <memory>
#include <string>
#include <vector>

class Solution {
    struct TrieNode {
        std::array<std::unique_ptr<TrieNode>, 26> children{};
        int childCount = 0;
        bool isEnd = false;
    };

public:
    std::string longestCommonPrefix(std::vector<std::string>& strs) {
        if (strs.empty()) return "";

        auto root = std::make_unique<TrieNode>();

        for (const std::string& word : strs) {
            if (word.empty()) return "";
            TrieNode* curr = root.get();
            for (char ch : word) {
                int idx = ch - 'a';
                if (!curr->children[idx]) {
                    curr->children[idx] = std::make_unique<TrieNode>();
                    curr->childCount++;
                }
                curr = curr->children[idx].get();
            }
            curr->isEnd = true;
        }

        std::string prefix;
        TrieNode* curr = root.get();

        while (curr->childCount == 1 && !curr->isEnd) {
            for (int i = 0; i < 26; ++i) {
                if (curr->children[i]) {
                    prefix.push_back(static_cast<char>('a' + i));
                    curr = curr->children[i].get();
                    break;
                }
            }
        }

        return prefix;
    }
};