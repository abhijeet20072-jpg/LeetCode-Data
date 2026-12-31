class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        
        

        pq.push({0,{0,0}});

        int m=heights.size(),n=heights[0].size();
        vector<vector<int>>dist(m,vector<int>(n,INT_MAX));
        dist[0][0]=0;
        int dr[]={-1,0,1,0};
        int dc[]={0,1,0,-1};


        vector<vector<pair<int,int>>>parent(m,vector<pair<int,int>>(n,{0,0}));


        while(!pq.empty()){
            int row=pq.top().second.first;
            int col=pq.top().second.second;
            int diff=pq.top().first;
            pq.pop();
            

            if(row==m-1&&col==n-1)return diff;
          
            for(int i=0;i<4;i++){
                int nr=row+dr[i];
                int nc=col+dc[i];

                if(nr>=0&&nc>=0&&nr<m&&nc<n){
                    int neweffort=max(abs(heights[row][col]-heights[nr][nc]),diff);
                    if(neweffort<dist[nr][nc]){
                        dist[nr][nc]=neweffort;
                        pq.push({neweffort,{nr,nc}});
                    }
                }
            }
        }


        return dist[m-1][n-1];
    }
};