class DSU{
    vector<int> parent,rank;
    public:
    DSU(int n){
        parent.resize(n,-1);
        rank.resize(n,0);
    }
    int findParent(int u){
        if (parent[u]==-1) return u;
        return parent[u] = findParent(parent[u]);
    }
    void unionByRank(int u,int v){
        int pu = findParent(u),pv = findParent(v);
        if (pu == pv) return;
        if (rank[pu] >= rank[pv]) {
            parent[pv] = pu;
            rank[pu]++;
        }else {
            parent[pu] = pv;
            rank[pv]++;
        }
    }
    bool areConnected(int u ,int v){
        int pu = findParent(u),pv = findParent(v);
        return pu==pv;
    }
};

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<pair<int,pair<int,int>>> edges;
        for (int i = 0 ;i < n ;i++){
            for (int j = i+1 ;j < n ;j++){
                int manhattan = abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1]);
                edges.push_back({manhattan,{i,j}});
            }
        }
        sort(edges.begin(),edges.end());
        // priority_queue<pair<int,pair<int,itn>>,vector<pair<int,pair<int,int>>> , greater<pair<int,pair<int,int>>> > minHeap;
        DSU dsu(n);
        int ans = 0;
        for (auto edge : edges){
            auto [dist,pnts] =  edge;
            auto [u,v] = pnts;
            if (dsu.areConnected(u,v)) continue;
            dsu.unionByRank(u,v);
            ans += dist;
        }
        return ans;
    }
};
