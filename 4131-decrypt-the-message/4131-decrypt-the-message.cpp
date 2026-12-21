class Solution {
public:
    string decryptMessage(string s) {
        stringstream ss(s);
        string word;
        string res = "";
        while (ss >> word) {
            int pos = word.find('#');
            string wd = word.substr(0, pos);
            int key = stoi(word.substr(pos + 1));
            for (int j = 0; j < wd.length(); j++) {
                char ch = wd[j];
                char decrypted = 'a' + (ch - 'a' - key % 26 + 26) % 26;
                res += decrypted;
            }
            if (!ss.eof()) {
                res += " ";
            }
        }
        return res;
    }
};