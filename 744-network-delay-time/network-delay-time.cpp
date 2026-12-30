class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        vector<int>dist(n,INT_MAX);
        dist[k-1]=0;
        pq.push({0,k-1});
        vector<vector<pair<int,int>>>adj(n);

        for(auto it: times){
            int u=it[0]-1;
            int v=it[1]-1;
            int wt=it[2];

            adj[u].push_back({v,wt});
        }

        while(!pq.empty()){

            int node=pq.top().second;
            int dis=pq.top().first;
            pq.pop();
            if(dis>dist[node])continue;


            for(auto it: adj[node]){
                int v=it.first;
                int wt=it.second;

                if(dist[v]==INT_MAX){
                    dist[v]=dis+wt;
                    pq.push({dist[v],v});
                }

                else if(dist[v]>dis+wt){
                    dist[v]=dis+wt;
                    pq.push({dist[v],v});
                }

               
            }

        }

        int ans=*max_element(dist.begin(),dist.end());
        if(ans==INT_MAX)return -1;

        return ans;
    }
};