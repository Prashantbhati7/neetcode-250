class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> words(wordList.begin(),wordList.end());
        queue<string> q;
        unordered_set<string> visited;
        q.push(beginWord);
        int steps = 1;
        while(q.size()){
            int sz = q.size();
            for (int i = 0 ;i < sz ;i++){
                auto curr = q.front();
                q.pop();
                if (curr==endWord) return steps;
                if (visited.count(curr)) continue;
                visited.insert(curr);
                for (int  j = 0 ;j< curr.size() ;j++){
                    for (char c = 'a'; c<='z'; c++){
                        if (curr[j]==c ) continue;
                        string nxt = curr;
                        nxt[j] = c;
                        if (!visited.count(nxt) && words.count(nxt)) q.push(nxt);
                    }
                }
            }
            steps++;
        }
        return 0;
    }
};
