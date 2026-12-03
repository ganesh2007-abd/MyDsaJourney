class Solution {
public:
    bool dfs(int u, vector<vector<int>>& adj, vector<int>& vis,
             vector<int>& sc, vector<int>& ord){

        vis[u] = 1;
        sc[u] = 1;

        for(int v : adj[u]){
            if(sc[v])
                return false;

            if(!vis[v]){
                if(!dfs(v, adj, vis, sc, ord))
                    return false;
            }
        }

        sc[u] = 0;
        ord.push_back(u);

        return true;
    }

    vector<int> topo(vector<vector<int>>& adj){
        int n = adj.size();

        vector<int> vis(n, 0), sc(n, 0);
        vector<int> ord;

        for(int i = 0; i < n; i++){
            if(!vis[i]){
                if(!dfs(i, adj, vis, sc, ord))
                    return {};
            }
        }

        reverse(ord.begin(), ord.end());

        return ord;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,vector<vector<int>>& beforeItems){
        for(int i = 0; i < n; i++){
            if(group[i] == -1)
                group[i] = m++;
        }
        vector<vector<int>> ig(n), gg(m);
        for(int i = 0; i < n; i++){
            for(int j : beforeItems[i]){
                ig[j].push_back(i);

                if(group[j] != group[i])
                    gg[group[j]].push_back(group[i]);
            }
        }
        vector<int> io = topo(ig);
        vector<int> go = topo(gg);
        if(io.size() != n || go.size() != m)
            return {};
        vector<vector<int>> grp(m);
        for(int i : io){
            grp[group[i]].push_back(i);
        }
        vector<int> ans;
        for(int g : go){
            for(int i : grp[g]){
                ans.push_back(i);
            }
        }

        return ans;
    }
};