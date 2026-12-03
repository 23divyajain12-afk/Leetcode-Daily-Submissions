class Solution {
public:
    bool dfs(int node, int dest, vector<vector<int>>& adj, vector<bool>& vis) {
        if (node == dest) return true;
        vis[node] = true;
        for (int i : adj[node]) {
            if (vis[i] == false) {
                if (dfs(i, dest, adj, vis))
                    return true;
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source,
                   int destination) {
        vector<vector<int>> adj(n);
        vector<bool> visited(n, false);
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        return dfs(source, destination, adj, visited);
    }
};