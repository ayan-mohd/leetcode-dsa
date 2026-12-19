class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int i = 0;

        for (int j = 0; j < words.size(); j++) {
            for (int k = 0; k < words[j].length(); k++) {
                if (i < n && words[j][k] == s[i]) {
                    i++;
                }
                else {
                    return false;
                }
            }
            if (i == n) {
                return true;
            }
        }
        return false;
    }
};