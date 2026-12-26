class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> state(101, false);
        for (int i = 0; i < bulbs.size(); i++) {
            int bulb = bulbs[i];
            state[bulb] = !state[bulb];
        }
        vector<int> result;
        for (int i = 1; i <= 100; i++) {
            if (state[i]) {
                result.push_back(i);
            }
        }

        return result;
    }
};