class Solution {
public:
    double angleClock(int hour, int minutes) {
        double mA = minutes * 6.0;
        double hA = (hour % 12)*30.0+ minutes * 0.5;
        double diff = abs(hA - mA);
        return min(diff, 360.0 - diff);
    }
};