class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<bool> visited(n+1,false);
        vector<vector<pair<int,int>>> adj(n+1);
        for (auto time : times){
            int u = time[0],v= time[1],t = time[2];
            adj[u].push_back({t,v});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>> , greater<pair<int,int>> > pq; // distance, node
        pq.push({0,k});
        int maxtimeTaken = 0,visitedCount = 0;
        while(pq.size()){
            auto [time,node] = pq.top();
            pq.pop();
            if (visited[node]) continue;
            maxtimeTaken = max(maxtimeTaken,time);
            visited[node] = true;
            visitedCount++;
            for (auto [addTime,adjNode] : adj[node]){
                if (visited[adjNode]) continue;
                pq.push({time+addTime,adjNode});
            }
        }
        if (visitedCount < n) return -1;
        return maxtimeTaken;
    }
};
