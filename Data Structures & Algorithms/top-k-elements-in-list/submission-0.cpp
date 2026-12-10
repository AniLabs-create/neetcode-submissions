class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> frequent;
        unordered_map<int, int> count;
        
        for (int num : nums) {
            count[num]++;
        }

        int n = nums.size();
        vector<vector<int>> buckets(n + 1);
        for (auto& pair : count) {
            buckets[pair.second].push_back(pair.first);
        }

        for (int freq = n; freq >= 1; freq--) {
            for (int num : buckets[freq]) {
                frequent.push_back(num);
                if (frequent.size() == k) {
                    return frequent;
                }
            }
        }

        return frequent;
    }
};
