class Solution {
public:
    void solvedfs(unordered_map<int,list<int>> &adjList,unordered_map<int,bool> &visited,stack<int> &s,
    int node)
    {
        visited[node]=true;
        for(auto i:adjList[node])
        {
            if(!visited[i])
            {
                solvedfs(adjList,visited,s,i);
            }
        }

        s.push(node);
    }

    int returnIndex(vector<int> &ar,int n)
    {
        for(int i=0;i<ar.size();i++)
        {
            if(ar[i]==n)
            {
                return i;
            }
        }
        return -1;
    }
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        unordered_map<int,list<int>> adjList;
        for(int i=0;i<prerequisites.size();i++)
        {
            int u=prerequisites[i][0];
            int v=prerequisites[i][1];

            adjList[u].push_back(v);
        }
        stack<int> s;
        unordered_map<int,bool> visited;
        for(int i=0;i<numCourses;i++)
        {
            if(!visited[i])
            {
                solvedfs(adjList,visited,s,i);
            }
        }

        vector<int> toposort;
        while(!s.empty())
        {
            toposort.push_back(s.top());
            s.pop();
        }
        
        // Prepare reachability matrix
        vector<vector<bool>> reach(numCourses,
        vector<bool>(numCourses,false));

        // Process reverse topological order
        for(int i=toposort.size()-1;i>=0;i--)
        {
            int u = toposort[i];

            for(auto v : adjList[u])
            {
                reach[u][v] = true;

                for(int j=0;j<numCourses;j++)
                {
                    if(reach[v][j])
                    {
                        reach[u][j] = true;
                    }
                }
            }
        }

        // Answer queries
        vector<bool> ans;

        for(int i=0;i<queries.size();i++)
        {
            int u = queries[i][0];
            int v = queries[i][1];

            ans.push_back(reach[u][v]);
        }

        return ans;
    }
};