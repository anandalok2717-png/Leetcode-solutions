class Solution {
public:
    int solvedfs(unordered_map<int,list<int>> &adjList,vector<int>& quiet,vector<int> &ans,
    int node)
    {
        // Already calculated
        if(ans[node] != -1)
        {
            return ans[node];
        }

        int quietest=node;
        for(auto neighbour:adjList[node])
        {
            int minIndex=solvedfs(adjList,quiet,ans,neighbour);
            if(quiet[minIndex]<quiet[quietest])
            {
                quietest=minIndex;
            }
        }
        ans[node]=quietest;
        return quietest;
    }
    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {
        int n=quiet.size();
        unordered_map<int,list<int>> adjList;
        for(int i=0;i<richer.size();i++)
        {
            int u=richer[i][0];
            int v=richer[i][1];
            adjList[v].push_back(u);
        }
        vector<int> ans(n,-1);
        for(int i=0;i<n;i++)
        {
            if(ans[i]==-1)
            {
                int minimum=solvedfs(adjList,quiet,ans,i);
            }
        }
        return ans;
    }
};