class DSU{
    vector<int> parent,rank;
    public:
    DSU(int n ){
        parent.resize(n,-1);
        rank.resize(n,0);
    }
    int findParent(int u ){
        if (parent[u]==-1) return u;
        return parent[u] = findParent(parent[u]);
    }
    void unionByRank(int u,int v){
        int pu = findParent(u),pv = findParent(v);
        if (pu == pv) return ; 
        if (rank[pu]>= rank[pv]){
            rank[pu]++;
            parent[pv] = pu;
        }else {
            rank[pv]++;
            parent[pu]= pv;
        }
        return ;
    }

};
class Solution {
   public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        vector<vector<string>> joinedAccount,ans;
        unordered_map<string,int> emailIdx;
        DSU dsu(accounts.size());
        for (int i = 0 ;i < accounts.size() ;i++){
            joinedAccount.push_back({accounts[i][0]});
            for (int j = 1 ;j < accounts[i].size() ;j++){
                if (emailIdx.count(accounts[i][j])) {   // already have this email
                    dsu.unionByRank(emailIdx[accounts[i][j]] , i);
                }else {
                    emailIdx[accounts[i][j]] = i;
                }
            }
        }

        for (auto [email,idx] : emailIdx){
            joinedAccount[dsu.findParent(idx)].push_back(email);
        }

        for (auto acc : joinedAccount){
            if (acc.size() > 1){
                ans.push_back(acc);
            }
        }
        return ans;
    }
};