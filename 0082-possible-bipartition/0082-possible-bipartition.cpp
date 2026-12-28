class Solution {
public:
    bool solvedfs(unordered_map<int,list<int>> &adjList,vector<int> &color,int node)
    {
        queue<int> q;
        q.push(node);
        color[node]=0;
        while(!q.empty())
        {
            int frontNode=q.front();
            q.pop();

            for(auto i:adjList[frontNode])
            {
                if(color[i]==-1)
                {
                    color[i]=!color[frontNode];
                    q.push(i);
                }
                else if(color[i]==color[frontNode])
                {
                    return false;
                }
            }
        }
        return true;
    }
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        unordered_map<int,list<int>> adjList;
        for(int i=0;i<dislikes.size();i++)
        {
            int u=dislikes[i][0];
            int v=dislikes[i][1];

            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }

        vector<int> color(n+1,-1);
        for(int i=1;i<=n;i++)
        {
            if(color[i]==-1)
            {
                if(solvedfs(adjList,color,i)==false)
                {
                    return false;
                }
            }
        }

        return true;
    }
};