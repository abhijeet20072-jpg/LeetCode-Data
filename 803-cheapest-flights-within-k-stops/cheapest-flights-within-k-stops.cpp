class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto it : flights){
            int u=it[0];
            int v=it[1];
            int cost=it[2];
            adj[u].push_back({v,cost});
        }


        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;

        pq.push({0,{src,0}});
        vector<vector<int>>dist(n,vector<int>(k+2,1e9)); // can reach same dist with different stops
        dist[src][0]=0;

        while(!pq.empty()){
            int cost=pq.top().first;
            int node=pq.top().second.first;
            int stops=pq.top().second.second;
            pq.pop();

            
            if(node==dst)return cost;
            if(stops==k+1)continue;

            for(auto it: adj[node]){
                int x=it.first;
                int wt=it.second;

                if(dist[x][stops+1]>cost+wt){
                    dist[x][stops+1]=cost+wt;
                    pq.push({dist[x][stops+1],{x,stops+1}});
                }
            }


        }
        return -1;
    }
};