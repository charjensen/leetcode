class Solution {
public:
    bool isPalindrome(string s) {

        string combed;
        for (auto& c: s) {
            if (isalnum(c))
                combed += tolower(c);
        }

        int left = 0;
        int right = combed.size() - 1;

        while (left < right) {

            if (combed.at(left) != combed.at(right))
                return false;
            
            left++;
            right--;

        }

        return true;

    }
};