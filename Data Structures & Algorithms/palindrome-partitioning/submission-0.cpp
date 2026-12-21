class Solution {
public:
    vector<vector<string>> ans;
    bool isPallendrome(int l,int r,string& s){
        while(l<r && s[l]==s[r]) {
            l++;
            r--;
        }
        if (l==r || l>r) return true;
        return false;
    }
    void f(int idx, string& s,vector<string> curr){
        if (idx == s.size() ) {
            ans.push_back(curr);
            return ;
        }
        for (int i = idx ; i< s.size() ;i++ ){
            if (isPallendrome(idx,i,s) ) {
                curr.push_back(s.substr(idx,(i-idx+1)));
                f(i+1,s,curr);
                curr.pop_back();
            }
        }
        return;
    }
    vector<vector<string>> partition(string s) {
        vector<string> curr;
        string str = "";
        f(0,s,curr);
        return ans;
    }
};
