class Solution {
public:
    int secondHighest(string s) {
        vector<int> digits;
        
        for (char c : s) {
            if (isdigit(c)) {
                digits.push_back(c - '0');
            }
        }
        
        //if less than 2 digits, then no second largest => -1
        if (digits.size() < 2) return -1;
        
        sort(digits.rbegin(), digits.rend());
        
        int largest = digits[0];
        for (int i = 1; i < digits.size(); i++) {
            if (digits[i] < largest) {
                return digits[i];
            }
        }
        return -1;
    }
};
