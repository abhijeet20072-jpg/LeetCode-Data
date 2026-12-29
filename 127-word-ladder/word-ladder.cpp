class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<pair<string,int>>q;
        q.push({beginWord,1});


        unordered_set<string>st;
        st.insert(wordList.begin(),wordList.end());
        st.erase(beginWord);
        while(!q.empty()){
            string word=q.front().first;
            int lvl=q.front().second;
            q.pop();
            if(word==endWord)return lvl;
            for(int i=0;i<word.size();i++){
                char org=word[i];
                for(char c='a';c<='z';c++){
                    word[i]=c;
                        if(st.find(word)!=st.end()){
                            q.push({word,lvl+1});
                            st.erase(word);
                        }

                }
                word[i]=org;
            }
            
        }

        return 0;

    }
};