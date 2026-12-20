class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {

        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);
        vector<int> ans;
        queue<int> q;

        for (auto edge : prerequisites) {
            int u = edge[1];
            int v = edge[0];

            adj[u].push_back(v);
            indegree[v]++;
        }

        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            ans.push_back(curr);

            for (int v : adj[curr]) {
                indegree[v]--;

                if (indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        if (ans.size() == numCourses) {
            return ans;
        }

        return {};
    }
};