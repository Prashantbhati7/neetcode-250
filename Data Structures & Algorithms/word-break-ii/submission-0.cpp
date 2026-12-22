class Solution {
public:
    vector<string> ans;
    unordered_set<string> dict;
    void f(int idx,string curr,string& s){
        if (idx >= s.size()){
            ans.push_back(curr);
            return;
        }
        for (int i = idx ;i < s.size() ;i++){
            curr+=s[i];
            if (dict.count(s.substr(idx,i-idx+1))) {
                if (i!=s.size()-1) curr+=" ";
                f(i+1,curr,s);
                curr.pop_back();
            }
        }
        return;
    }
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        string curr = "";
        for (auto word : wordDict) dict.insert(word);
        f(0,curr,s); 
        return ans;
    }
};