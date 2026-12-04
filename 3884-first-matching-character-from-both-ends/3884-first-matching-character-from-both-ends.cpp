class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();

        int i = 0;
        int j = n-1;
        while(i < n){
            if(s[i] == s[j]){
                return i;
            }
            i++;
            j--;
        }
        return -1;
    }
};