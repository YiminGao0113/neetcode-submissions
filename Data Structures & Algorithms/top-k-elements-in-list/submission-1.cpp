class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        vector<int> result;

        for (auto& num: nums){
            freq[num]++;
        }

        priority_queue<pair<int,int>> heap;

        for (auto& [key, value]: freq){
            heap.push({value, key});
        }

        for (int i = 0; i < k; i++){
            result.push_back(heap.top().second);
            heap.pop();
        }

        return result;
    }
};
