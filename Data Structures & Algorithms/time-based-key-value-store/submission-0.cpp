class TimeMap {
    unordered_map<string,vector<pair<string,int>> > store;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        store[key].push_back({value,timestamp});
    }
    int binarySrch(int timestamp,vector<pair<string,int>>& valTs){
        int l = 0 , h = valTs.size()-1;
        while(h>=l){
            int mid = l+(h-l)/2;
            if (valTs[mid].second > timestamp) h = mid-1;
            else {  // valTs.second <= timestamp 
                l = mid+1;
            }
        }
        return h;
    }
    string get(string key, int timestamp) {
        int idx = binarySrch(timestamp,store[key]);
        if (idx == -1 ) return "";
        return store[key][idx].first;
    }
};
