class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        unordered_set<char> set;
        int longest = 0;
        int left = 0;

        for (int right = 0; right < s.size(); right++) {

            while (set.count(s[right]) > 0) {
                
                set.erase(s[left]);
                left++;

            }

            set.insert(s[right]);
            longest = max(longest, right - left + 1);

        }

        return longest;

    }
};