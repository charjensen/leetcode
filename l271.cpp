class Codec {
public:

    // Encodes a list of strings to a single string.
    string encode(vector<string>& strs) {
        
        stringstream ss;
        for (auto& str: strs)
            ss << str.size() << '/' << str;

        return ss.str();

    }

    // Decodes a single string to a list of strings.
    vector<string> decode(string s) {

        int p = 0;
        vector<string> result;
        while (p < s.length()) {

            int slash = s.find_first_of('/', p);
            int length = stoi(s.substr(p, slash));

            string word = s.substr(slash + 1, length);

            result.push_back(word);

            p = slash + length + 1;

        }

        return result;

    }
};

// Your Codec object will be instantiated and called as such:
// Codec codec;
// codec.decode(codec.encode(strs));