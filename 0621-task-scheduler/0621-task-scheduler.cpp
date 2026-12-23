class Solution {
public:
    int leastInterval(std::vector<char>& tasks, int n) {
        array<int, 26> freq{};
        for (char t : tasks) freq[t - 'A']++;

        priority_queue<int> maxHeap;
        for (int f : freq) {
            if (f > 0) maxHeap.push(f);
        }

        queue<pair<int, int>> cooldown;
        int time = 0;

        while (!maxHeap.empty() || !cooldown.empty()) {
            time++;

            if (!maxHeap.empty()) {
                int rem = maxHeap.top() - 1;
                maxHeap.pop();
                if (rem > 0) {
                    cooldown.push({rem, time + n});
                }
            } else if (!cooldown.empty()) {
                time = cooldown.front().second;
            }

            while (!cooldown.empty() && cooldown.front().second <= time) {
                maxHeap.push(cooldown.front().first);
                cooldown.pop();
            }
        }

        return time;
    }
};
