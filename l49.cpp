class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string, vector<string>> hmap;
        vector<vector<string>> result;

        for (auto& str: strs) {

            string word = str;
            sort(str.begin(), str.end());
            hmap[str].push_back(word);

        }

        for (auto& entry: hmap) {

            result.push_back(entry.second);

        }

        return result;

    }
};