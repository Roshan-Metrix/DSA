class Solution {
public:
    unordered_map<string, vector<string>> adj;
    vector<string> ans;

    void dfs(string node) {
        while (!adj[node].empty()) {
            string next = adj[node].back();
            adj[node].pop_back();
            dfs(next);
        }
        ans.push_back(node);
    }

    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string, int> outdegree, indegree;

        for (auto& p : tickets) {
            string u = p[0];
            string v = p[1];
            adj[u].push_back(v);

            outdegree[u]++;
            indegree[v]++;
        }

        for (auto& p : adj) {
            sort(p.second.rbegin(), p.second.rend());
        }

        dfs("JFK");

        reverse(ans.begin(), ans.end());

        return ans;
    }
};