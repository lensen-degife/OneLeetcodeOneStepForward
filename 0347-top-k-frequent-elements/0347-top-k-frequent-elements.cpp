class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> frequent;
        unordered_map<int, int> map;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
        for(int num: nums){
          map[num]++;
        }
        for(auto& entry: map){
            int num = entry.first;
            int frequency = entry.second;
            minHeap.push({frequency,num});
            if(minHeap.size() > k){
                minHeap.pop();
            }
        }

        while(!minHeap.empty()){
            frequent.push_back(minHeap.top().second);
            minHeap.pop();
        }
        return frequent;
    }
};