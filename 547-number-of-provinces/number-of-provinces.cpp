class Solution {
public:
    void dfs(int node,vector<bool>& vis,vector<vector<int>>& isConnected) {
        vis[node] = true;
        int n = isConnected.size();
        for (int i = 0; i<n; i++) {
            if (isConnected[node][i] && !vis[i]) {
                dfs(i, vis, isConnected);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int count = 0;
        vector<bool>vis(n, false);

        for (int i =0; i<n; i++) {
            if (!vis[i]) {
                count++;
                dfs(i, vis, isConnected);
            }
        }
        return count;
    }
};
