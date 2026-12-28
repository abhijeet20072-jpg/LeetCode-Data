class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int s=max(0,i-lights[i]);
                int e=min(n-1,i+lights[i]);
                diff[s]++;
                if(e<n-1)diff[e+1]--;
            }
        }
        int c=0,cnt=0,cover=0;
        for(int i=0;i<n;i++){
            cover+=diff[i];
            if(cover==0){
                c++;
            }
            else{
                cnt+=((c+2)/3);
                c=0;
            }
        }

        cnt+=((c+2)/3);
        return cnt;
    }
};