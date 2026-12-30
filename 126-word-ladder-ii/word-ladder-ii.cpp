class Solution {
public:
     vector<vector<string>>ans;

     void dfs(string &end,vector<string>& arr,string &st,unordered_map<string ,int>& m,unordered_set<string> &s,int steps){
            int level=m[end];

            if(level==1 ){
                vector<string>temp=arr;
                reverse(temp.begin(),temp.end());
                if(end==st&&arr.size()==steps)ans.push_back(temp);
                return;
            }

            for(string x: s){
                if(m.find(x)!=m.end()&&m[x]==level-1){
                    int diff=0;
                    for(int i=0;i<x.size();i++){
                        if(x[i]!=end[i])diff++;
                    }
                    if(diff==1){
                        arr.push_back(x);
                        dfs(x,arr,st,m,s,steps);            // recursive calls 
                        arr.pop_back();
                    }
                }
            }


     }
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_map<string,int>mpp;
        unordered_set<string>st(wordList.begin(),wordList.end());

        queue<string>q;
        q.push(beginWord);
        mpp[beginWord]=1;
        st.erase(beginWord);

        int sz=beginWord.size();

        int steps=INT_MAX;

        while(!q.empty()){

            string word=q.front();
            int lvl=mpp[word];
            q.pop();

            if(word==endWord){
                steps=min(steps,mpp[endWord]);
            }


            for(int i=0;i<sz;i++){
                char org=word[i];
                for(char c='a';c<='z';c++){
                    word[i]=c;
                    if(st.find(word)!=st.end()){
                        q.push(word);
                        mpp[word]=lvl+1;
                        st.erase(word);
                    }
                }

                word[i]=org;
            }

        }

        if(steps==INT_MAX)return ans;

       unordered_set<string>s(wordList.begin(),wordList.end());
       s.insert(beginWord);
        vector<string>arr;
        arr.push_back(endWord);
        dfs(endWord,arr,beginWord,mpp,s,steps);

        return ans;
    }
};