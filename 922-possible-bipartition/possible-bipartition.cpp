class Solution {
public:

    vector<vector<int>> graph;
    vector<int> team;

    bool bfs(int node,vector<bool>& visited){
        queue<int> q;
        team[node] = 1;
        q.push(node);
        while(!q.empty()){  
            int n = q.front();
            visited[n] = true;
            q.pop();
            for(int neigh : graph[n]){
                if(team[neigh] == -1){
                    team[neigh] = 3-team[n];
                    q.push(neigh);
                }
                else if(team[neigh] == team[n]) return false;
            }
        }
        return true;
    }

    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        graph.resize(n+1);
        team.resize(n+1,-1);
        for(auto p : dislikes){
            graph[p[0]].push_back(p[1]);
            graph[p[1]].push_back(p[0]);
        }
        vector<bool> visited(n+1,false);
        for(int i=1;i<=n;i++){
            if(!visited[i] && !bfs(i,visited)){
                return false;
            }
        }
        return true;

    }
};