class Solution {
public:
    bool solvedfs(vector<vector<int>>& graph,
                  vector<int>& visited,
                  vector<int>& ans,
                  int node)
    {
        visited[node] = 1;

        for(auto i : graph[node])
        {
            if(visited[i] == 1)
            {
                return false;
            }

            if(visited[i] == 0)
            {
                if(!solvedfs(graph,visited,ans,i))
                {
                    return false;
                }
            }
        }

        visited[node] = 2;
        return true;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph)
    {
        int n = graph.size();

        vector<int> visited(n,0);
        vector<int> ans;

        for(int i=0;i<n;i++)
        {
            if(visited[i] == 0)
            {
                solvedfs(graph,visited,ans,i);
            }
        }

        for(int i=0;i<n;i++)
        {
            if(visited[i] == 2)
            {
                ans.push_back(i);
            }
        }

        return ans;
    }
};