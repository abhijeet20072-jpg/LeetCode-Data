class Solution {
public:

    stack<int>s;

    // void dfs(vector<vector<int>>& adjacency,int i,vector<int>& visited){
    //     visited[i]=1;
        
    //     for(auto it: adjacency[i]){
    //         if(!visited[it]){
    //             dfs(adjacency,it,visited);
    //         }
    //     }

    //     s.push(i);
    // }






    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adjacency(numCourses);
        vector<int>visited(numCourses,0);
        vector<int>indegree(numCourses,0);

        for(auto it:prerequisites){

            adjacency[it[1]].push_back(it[0]);

            for(int x:adjacency[it[0]]){
                if(x==it[1])return {};
            }

            indegree[it[0]]++;

        }

        for(int i=0;i<indegree.size();i++){
            if(indegree[i]==0)s.push(i);
        }

        vector<int>ans;
        while(!s.empty()){
            int x=s.top();
            ans.push_back(x);
            s.pop();

            for(int y: adjacency[x]){
                indegree[y]--;
                if(indegree[y]==0){
                    s.push(y);
                }
            }
        }

        if(ans.size()!=numCourses)return {};


        return ans;



        // detect a cycle 

        // for(int i=0;i<numCourses;i++){
        //     if(!visited[i]){
        //         dfs(adjacency,i,visited);
        //     }
        // }

        // vector<int>ans;

        // while(!s.empty()){
        //     int x=s.top();
        //     ans.push_back(x);
        //     s.pop();
        // }

        // return ans;
    }
};