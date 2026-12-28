class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        int ans = INT_MAX;
        vector<vector<pair<int,int>>> adj(n);
        for (auto flight : flights){
            adj[flight[0]].push_back({flight[1],flight[2]});
        }
        // bfs 
        // queue<pair<int,int>> q;
        // q.push({src,0});
        // while(q.size() && k >= -1) {
        //     int sz  = q.size();
        //     for (int i = 0 ; i< sz ;i++){
        //         auto [flt , cstTillNow ] = q.front();
        //         if (flt == dst ) ans = min(ans,cstTillNow); 
        //         q.pop();
        //         for (auto [nxtflt,addCost] : adj[flt] ){
        //             q.push({nxtflt,cstTillNow+addCost});
        //         }
        //     }
        //     k--;
        // }

        vector<vector<int>> minCost(n,vector<int> (k+2,INT_MAX));
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>> , greater<pair<int,pair<int,int>>> > pq;
        pq.push({0,{k+1,src}}); // costtillnow ,stops left node
        while(pq.size()){
            auto [costTillNow,stopNode] = pq.top();
            auto [stopLeft,node] = stopNode;
            pq.pop();
            if (costTillNow > minCost[node][stopLeft] ) continue;
            if (node == dst) return costTillNow;
            minCost[node][stopLeft] = costTillNow;
            if (stopLeft<=0) continue;
            for (auto [nxtFlight,addCost] : adj[node] ) {
                if (costTillNow+addCost < minCost[nxtFlight][stopLeft-1] ) {
                    pq.push({costTillNow+addCost,{stopLeft-1,nxtFlight}});
                }
            }
        }
        return -1;
    }
};
