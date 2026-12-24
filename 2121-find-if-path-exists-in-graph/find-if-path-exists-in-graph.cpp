class Solution {
public:
    void makeGraph(vector<list<int>> &g,int x,int y){
        g[x].push_back(y);
        g[y].push_back(x);  
        
        }

    void dfs(vector<list<int>>&g,int x,vector<bool>&visited){
        visited[x]=true;

        for(int n:g[x]){
            if(!visited[n]){
            dfs(g,n,visited);
            }
        }
        
    }
    
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<list<int>> g(n);
        for(int i=0;i<edges.size();i++){
            makeGraph(g,edges[i][0],edges[i][1]);
        }
        vector<bool> visited(g.size(),false);
        dfs(g,source,visited);
        return visited[destination];
    }
};