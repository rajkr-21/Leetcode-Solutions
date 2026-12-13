class Solution {
public:
    string replaceDigits(string s) {
        string result = "";
        int n = s.length();
        
        for (int i = 0; i < n; i++) {
            if (i % 2 == 1) {
                char shiftedChar = s[i - 1] + (s[i] - '0');
                result.push_back(shiftedChar);
            } else {
                result.push_back(s[i]);
            }
        }
        
        return result;
    }
};
