class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;

       for (int i = 0; i < nums.size(); i++) {

            if (i > 0 && nums[i] == nums[i-1] ) {
                continue;
            }

            int j = i + 1;
            int k = nums.size() - 1;

            while (j < k) {

                int total = nums[i] + nums[j] + nums[k];

                if (total == 0) {
                    result.push_back({nums[i], nums[j], nums[k]});
                    j++;

                    while (j < nums.size() && nums[j] == nums[j-1])
                        j++;
                }
                else if (total < 0)
                    j++;
                else
                    k--;

            }

       }

        return result;

    }
};