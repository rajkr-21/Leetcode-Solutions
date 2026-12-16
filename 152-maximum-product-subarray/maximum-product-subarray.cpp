class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int ans = nums[0];
        
        for (int i = 0; i <= n; i++) {
            int Prod = 1;
            for (int j = i; j < n; j++) {
                Prod *= nums[j];
                ans = max(ans, Prod);
            }
        }
        return ans;
    }
};
