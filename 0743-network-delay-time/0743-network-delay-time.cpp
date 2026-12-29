class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        //prepare adjacency list
        unordered_map<int,list<pair<int,int>>> adjList;
        for(int i=0;i<times.size();i++)
        {
            int u=times[i][0];
            int v=times[i][1];
            int wt=times[i][2];
            adjList[u].push_back({v,wt});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        vector<int> time(n+1,INT_MAX);

        pq.push({0,k});
        time[k]=0;

        while(!pq.empty())
        {
            int t=pq.top().first;
            int node=pq.top().second;
            pq.pop();

            for(auto i:adjList[node])
            {
                int v=i.first;
                int wt=i.second;

                if(t+wt<time[v])
                {
                    time[v]=t+wt;
                    pq.push({time[v],v});
                }
            }
        }

        int max=0;
        for(int i=1;i<time.size();i++)
        {
            if(time[i]==INT_MAX)
            {
                return -1;
            }
            else if(time[i]>max)
            {
                max=time[i];
            }
        }

        return max;
    }
};