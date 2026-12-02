class Solution {
public:

    void dfs(int u,vector<vector<int>>&graph,vector<bool>& visited,vector<int> &component){
        visited[u] = true;
        component.push_back(u);
        for(int v : graph[u]){
            if(!visited[v]){
                dfs(v,graph,visited,component);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> graph(n);
        vector<bool> visited(n,false);
        for(auto &p : pairs){
            int u = p[0];
            int v = p[1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }


        for(int i=0;i<n;i++){
            if(!visited[i]){
                vector<int> component;
                dfs(i,graph,visited,component);

                string req = "";
                for(int i=0;i<component.size();i++){
                    req += s[component[i]];
                }

                sort(req.begin(),req.end());
                sort(component.begin(),component.end());

                for(int i=0;i<component.size();i++){
                    s[component[i]] = req[i];
                }

            }
        }


        return s;
    }
};