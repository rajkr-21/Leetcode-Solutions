class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        map<int, int>m;

        for(int x : nums) m[x]++;

        vector<pair<int, int>>v(m.begin(), m.end());

        sort(v.begin(), v.end(), [](auto &a, auto &b){

            if(a.second != b.second)
                return a.second > b.second;

            return a.first < b.first;
        });

        for(auto x : v){
            if(x.first%2==0)
                return x.first;
        }
        return -1;
    }
};