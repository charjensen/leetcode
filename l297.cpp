/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        
        vector<string> res;
        serializeDfs(root, res);
        return join(res, ",");

    }

    void serializeDfs(TreeNode* node, vector<string>& res) {

        if (!node) {
            res.push_back("N");
            return;
        }

        res.push_back(to_string(node->val));
        serializeDfs(node->left, res);
        serializeDfs(node->right, res);

    }

    string join(const vector<string> &v, const string &delim) {
        ostringstream s;
        for (const auto &i : v) {
            if (&i != &v[0])
                s << delim;
            s << i;
        }
        return s.str();
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        
        vector<string> vals = split(data, ',');
        int i = 0;
        return deserializeDFS(vals, i);

    }

    TreeNode* deserializeDFS(vector<string>& vals, int& i) {

        if (vals[i] == "N") {
            i++;
            return nullptr;
        }

        TreeNode* node = new TreeNode(stoi(vals[i]));
        i++;
        node->left = deserializeDFS(vals, i);
        node->right = deserializeDFS(vals, i);

        return node;

    }

    vector<string> split(const string &s, char delim) {
        vector<string> elems;
        stringstream ss(s);
        string item;
        while (getline(ss, item, delim)) {
            elems.push_back(item);
        }
        return elems;
    }
    
};



// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));