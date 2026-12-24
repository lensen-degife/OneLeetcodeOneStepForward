class Solution {
public:
    string reorganizeString(string s) {
        string answer = "";
        unordered_map<int, int> frequency;
        for (char c : s) {
            frequency[c]++;
        }

        priority_queue<pair<int, char>> maxHeap;

        for (auto& [ch, count] : frequency) {
            if(count > (s.length() + 1)/2){
                return "";
            }
            maxHeap.push({count, ch});
        }
        while (maxHeap.size() >= 2) {
            auto [count1, char1] = maxHeap.top();
            maxHeap.pop();
            auto [count2, char2] = maxHeap.top();
            maxHeap.pop();
            answer += char1;
            answer += char2;

            if (--count1 > 0)
                maxHeap.push({count1, char1});
            if (--count2 > 0)
                maxHeap.push({count2, char2});
        }
        if (!maxHeap.empty()) {
            answer += maxHeap.top().second;
        }

        return answer;
    }
};