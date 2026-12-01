class Solution {
public:
    void dfs(int i, vector<bool>&vis, vector<vector<int>>& a){
        int n = a.size();
        vis[i] = true;
        for(int j=0; j<n; j++){
            if(a[i][j] && !vis[j]){
                dfs(j, vis, a);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int count = 0;
        vector<bool>vis(n, false);
        for(int i=0; i<n; i++){
            if(!vis[i]) count++, dfs(i, vis, isConnected);
        }
        return count;
    }
};
