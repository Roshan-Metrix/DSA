class Solution {
public:
    vector<vector<int>> adj;
    vector<bool> visited;

    void dfs(int node){
       visited[node] = true;
       for(int next : adj[node]){
            if(!visited[next]){
                dfs(next);
            }
       }
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        adj.resize(n);
        visited.resize(n, false);
        for(auto &e : edges){
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        dfs(source);

        return visited[destination];
    }
};