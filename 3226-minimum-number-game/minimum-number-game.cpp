class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        vector<int> arr;
        
        while (!nums.empty()) {
            auto aliceIt = min_element(nums.begin(), nums.end());
            int aliceVal = *aliceIt;
            nums.erase(aliceIt);
            
            auto bobIt = min_element(nums.begin(), nums.end());
            int bobVal = *bobIt;
            nums.erase(bobIt);
            
            arr.push_back(bobVal);            
            arr.push_back(aliceVal);
        }
        return arr;
    }
};
