class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        vector<vector<pair<int,double>>>adj(n);

        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back({edges[i][1],succProb[i]});
            adj[edges[i][1]].push_back({edges[i][0],succProb[i]});
        }

        priority_queue<pair<double,int>>pq;

        vector<double>dist(n,0);
        dist[start_node]=1;
        pq.push({1,start_node});

        while(!pq.empty()){
            double wt=pq.top().first;
            int node=pq.top().second;
            pq.pop();

            if(wt<dist[node])continue;

            for(auto it: adj[node]){
                double x=it.second;
                int y=it.first;

                if(dist[y]<dist[node]*x){
                    dist[y]=dist[node]*x;
                    pq.push({dist[y],y});
                }
            }
        }


        return dist[end_node];
    }
};