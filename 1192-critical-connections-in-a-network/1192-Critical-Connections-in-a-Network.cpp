
class Solution {
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {

        vector<vector<int>> adj(n);

        for (auto &e : connections) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> disc(n, -1);
        vector<int> low(n, -1);

        vector<vector<int>> ans;
        int timer = 0;

        function<void(int, int)> dfs = [&](int u, int parent) {

            disc[u] = low[u] = timer++;

            for (int v : adj[u]) {

                if (v == parent)
                    continue;

                if (disc[v] == -1) {

                    dfs(v, u);

                    low[u] = min(low[u], low[v]);

                    if (low[v] > disc[u]) {
                        ans.push_back({u, v});
                    }
                }
                else {
                    low[u] = min(low[u], disc[v]);
                }
            }
        };

        for (int i = 0; i < n; i++) {
            if (disc[i] == -1) {
                dfs(i, -1);
            }
        }

        return ans;
    }
};
