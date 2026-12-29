class Solution {
public:
    void solvedfs(unordered_map<int,list<int>> &adjList,unordered_map<int,bool> &visited,unordered_map<int,int> &component,
    int &count,int node)
    {
        visited[node]=true;
        component[node]=count;
        for(auto i:adjList[node])
        {
            if(!visited[i])
            {
                solvedfs(adjList,visited,component,count,i);
            }
        }
    }
        
    vector<bool> pathExistenceQueries(int n, vector<int>& nums, int maxDiff, vector<vector<int>>& queries) {
        //prepare adjacency list
        unordered_map<int,list<int>> adjList;
        for(int i=0;i<n-1;i++)
        {
            if(nums[i+1]-nums[i]<=maxDiff)
            {
                adjList[i].push_back(i+1);
                adjList[i+1].push_back(i);
            }
        }

       unordered_map<int,bool> visited;
       unordered_map<int,int> component;
       int count=1;
       for(int i=0;i<n;i++)
       {
           if(!visited[i])
           {
               solvedfs(adjList,visited,component,count,i);
               count++;
           }
       }

       vector<bool> ans;
       for(int i=0;i<queries.size();i++)
       {
           int u=queries[i][0];
           int v=queries[i][1];

           if(component[u]==component[v])
           {
               ans.push_back(true);
           }
           else
           {
               ans.push_back(false);
           }
       }

       return ans;
    }
};