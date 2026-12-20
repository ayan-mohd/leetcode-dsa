class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char, int> fr;

        for(int i=0; i<word.length(); i++){
            fr[word[i]]++;
        }
        int res = 0;

        for(int i=0; i<chars.length(); i++){
            res += min(fr[chars[i]], limits[i]);
        }
        return res;
    }
};