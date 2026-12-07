class Solution {
public:

    

    int count(string &a,string &b,int i,int j,vector<vector<int>>& dp){
        if(i>=a.size()||j>=b.size())return 0;

        if(dp[i][j]!=-1)return dp[i][j];

        if(a[i]==b[j]){
            return dp[i][j]=1+count(a,b,i+1,j+1,dp);
        }
        
            return dp[i][j]=max(count(a,b,i+1,j,dp),count(a,b,i,j+1,dp));
        
    }
    int longestCommonSubsequence(string text1, string text2) {

        vector<vector<int>>dp(text1.size(),vector<int>(text2.size(),-1));

        return count(text1,text2,0,0,dp);

        
    }
};