class Solution {
public:
    void solvedfs(unordered_map<int,list<int>> &adjList,unordered_map<int,bool> &visited,vector<int> &ancestors,int node)
    {
        for(auto neighbour:adjList[node])
        {
            if(!visited[neighbour])
            {
                visited[neighbour]=true;
                ancestors.push_back(neighbour);
                solvedfs(adjList,visited,ancestors,neighbour);
            }
           
        } 
    }
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        //prepare adjacency list
        unordered_map<int,list<int>> adjList;
        for(int i=0;i<edges.size();i++)
        {
            int u=edges[i][0];
            int v=edges[i][1];
            adjList[v].push_back(u);
        }

        vector<vector<int>> ans;
        unordered_map<int,bool> visited;

        for(int i=0;i<n;i++)
        {
            vector<int> ancestors;
            solvedfs(adjList,visited,ancestors,i);

            sort(ancestors.begin(),ancestors.end());
            ans.push_back(ancestors);

            visited.clear();
        }

        return ans;
    }
};