class Solution {
public:
    unordered_map<int, vector<int>> adj;
    vector<int> ans;

    void dfs(int node){
        while(!adj[node].empty()){
            int next = adj[node].back();
            adj[node].pop_back();
            dfs(next);
        }
        ans.push_back(node);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> indegree, outdegree;

        for(auto &p : pairs){
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);
            outdegree[u]++;
            indegree[v]++;
        }

        int start = pairs[0][0];

        for(auto &p : pairs){
            int u = p[0];

            if(outdegree[u] - indegree[u] == 1){
                start = u;
                break;
            }
        }

        dfs(start);

        reverse(ans.begin(), ans.end());

        vector<vector<int>> result;

        for(int i = 0; i < ans.size() - 1; i++){
           result.push_back({ans[i], ans[i + 1]});
        }

        return result;
    }
};