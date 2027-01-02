class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int second = -1;

        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                int d = s[i] - '0';

                if (d > largest) {
                    second = largest;
                    largest = d;
                }
                else if (d < largest && d > second) {
                    second = d;
                }
            }
        }

        return second;
    }
};