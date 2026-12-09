class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        unordered_set<int> hmap(nums.begin(), nums.end());
        int longest = 0;

        for (auto& num: hmap) {

            if (hmap.find(num - 1) == hmap.end()) {
                int length = 1;

                while (hmap.find(num + length) != hmap.end())
                    length++;

                longest = max(longest, length);

            }

        }

        return longest;

    }
};