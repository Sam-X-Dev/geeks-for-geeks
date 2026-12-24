class Solution {
  public:
    vector<int> dfs(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> res;
        vector<bool> vis(n,0);
        dfss(adj,0,res,vis);
        return res;
    }
    void dfss(vector<vector<int>> &adj, int Node, vector<int> &res, vector<bool> &vis){
        res.push_back(Node);
        vis[Node] = true;

        for(int i = 0; i<adj[Node].size(); i++){
            int neigh = adj[Node][i];
            if(vis[neigh] == false){
                dfss(adj,neigh,res,vis);
            }
        }
        return;
    }
};