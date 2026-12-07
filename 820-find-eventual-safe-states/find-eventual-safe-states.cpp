class Solution {
public:

    bool dfs(vector<vector<int>>& graph,vector<int>& visited,vector<int>& pathvisited,int i,vector<int>& check){

        visited[i]=1;
        pathvisited[i]=1;
        check[i]=0;

        for(auto it: graph[i]){
            if(!visited[it]){
                if(dfs(graph,visited,pathvisited,it,check)==true){
                    check[it]=0;
                    return true;
                }
            }
             else if(pathvisited[it]){
                    check[it]=0;
                return true;
                }
        }
        check[i]=1;
        pathvisited[i]=0;
        return false;

    }


    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {

        int n=graph.size();

        vector<int>visited(n,0);
        vector<int>pathvisited(n,0);
        vector<int>check(n,0);

        for(int i=0;i<n;i++){
            if(!visited[i]){
                dfs(graph,visited,pathvisited,i,check);
            }
        }


        vector<int>ans;

        for(int i=0;i<n;i++){
            if(check[i]){
                ans.push_back(i);
            }
        }

        return ans;

        
    }
};