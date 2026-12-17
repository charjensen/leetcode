class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        
        if (s1.size() > s2.size()) {
            return false;
        }

        unordered_map<char, int> s1Count;
        unordered_map<char, int> s2Count;

        for (int i = 0; i < s1.size(); i++) {

            s1Count[s1[i]]++;
            s2Count[s2[i]]++;

        }

        if (s1Count == s2Count)
            return true;

        int left = 0;
        for (int right = s1.size(); right < s2.size(); right++) {

            s2Count[s2[right]]++;
            s2Count[s2[left]]--;

            if (s2Count[s2[left]] == 0) {
                s2Count.erase(s2[left]);
            }

            left++;

            if (s1Count == s2Count)
                return true;

        }

        return false;

    }
};