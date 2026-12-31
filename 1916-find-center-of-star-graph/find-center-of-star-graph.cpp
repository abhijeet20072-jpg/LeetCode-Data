class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=0;
        for(auto it:edges){
           n=max(n,max(it[0],it[1]));
        }

        unordered_map<int,int>m;
        for(auto it:edges){
            m[it[0]]+=1;
            m[it[1]]+=1;
            if(m[it[0]]==n-1)return it[0];
            if(m[it[1]]==n-1)return it[1];
        }

        return -1;
        
    }
};