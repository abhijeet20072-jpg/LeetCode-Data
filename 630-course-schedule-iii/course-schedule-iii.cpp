class Solution {
public: 
    
    int scheduleCourse(vector<vector<int>>& courses) {
        sort(courses.begin(),courses.end(),[](auto & a,auto & b){
            return a[1]<b[1];
        });


        priority_queue<int>pq;
        int sum=0;
        for(auto it: courses){
            int duration= it[0];
            pq.push(duration);
            sum+=duration;

            if(sum>it[1]){
                int x=pq.top();
                pq.pop();
                sum-=x;
            }
        }

        return pq.size();
    }
};