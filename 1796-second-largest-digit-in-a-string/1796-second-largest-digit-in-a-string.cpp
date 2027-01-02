class Solution {
public:
    int secondHighest(string s) {
        int mx = -1;
        int sec = -1;

        for(char ch : s){
            if(isdigit(ch)){
                int digit = ch-'0';
                if(digit > mx){
                    sec = mx;
                    mx = digit;
                }
                else if(digit< mx && digit > sec){
                    sec = digit;
                }
            }
        }
        return sec;
    }
};