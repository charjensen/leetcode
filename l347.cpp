class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int , int> hmap; // num, freq

        for (auto& num: nums)
            hmap[num]++;

        auto comp = [](pair<int, int>& a, pair<int, int>& b) {
            return a.second < b.second;
        };

        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(comp)> heap(comp);

        for (auto& entry: hmap) heap.push(entry);

        vector<int> result;
        for (int i = 0 ; i < k; i++) {

            result.push_back(heap.top().first);
            heap.pop();

        }
        
        return result;

    }
};