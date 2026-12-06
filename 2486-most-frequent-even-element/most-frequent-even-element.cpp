class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        int n = nums.size();
        int freq = 0;
        int ans = -1;

        for (int i = 0; i < n; i++) {
            if (nums[i] % 2 == 0) {
                int count = 1;
                for (int j = 0; j < n; j++) {
                    if (nums[j] == nums[i]) {
                        count++;
                    }
                }
                // Update if higher frequency, or tie with a smaller value
                if (count > freq || (count == freq && nums[i] < ans)) {
                    freq = count;
                    ans = nums[i];
                }
            }
        }
        return ans;
    }
};
