class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m=heights.size();
        int n=heights[0].size();
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;

        vector<vector<int>> effort(m,vector<int>(n,INT_MAX));

        pq.push({0,{0,0}});
        effort[0][0]=0;
        vector<int> dx={-1,1,0,0};
        vector<int> dy={0,0,-1,1};

        while(!pq.empty())
        {
            int e=pq.top().first;
            pair<int,int> node=pq.top().second;
            int x=node.first;
            int y=node.second;
            pq.pop();

            for(int i=0;i<4;i++)
            {
                int new_x=x+dx[i];
                int new_y=y+dy[i];

                if(x == m-1 && y == n-1) {
                return e;
            }

                if(new_x>=0 && new_x<m && new_y>=0 && new_y<n)
                {
                    int difference=abs(heights[new_x][new_y]-heights[x][y]);
                    int new_effort=max(e,difference);
                    if(new_effort<effort[new_x][new_y])
                    {
                        effort[new_x][new_y]=new_effort;
                        pq.push({new_effort,{new_x,new_y}});
                    }
                }
            }
        }

        return 0;
    }
};