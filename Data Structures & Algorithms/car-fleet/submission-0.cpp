class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int,int>> posSpeed(n);
        for (int i = 0 ;i < n ;i++){
            posSpeed[i] = {position[i],speed[i]};
        }
        sort(posSpeed.begin(),posSpeed.end(),[](pair<int,int>& a,pair<int,int>& b){
            return (a.first < b.first) || (a.first == b.first && a.second > b.second );
        });
        int fleets = 1;
        for (int i = n-2 ;i>= 0 ;i--){
            double timebyahead = 1.0*(target-posSpeed[i+1].first)/posSpeed[i+1].second;
            double timeByCurr = 1.0*(target-posSpeed[i].first)/posSpeed[i].second;
            if (timeByCurr <= timebyahead ) {
                posSpeed[i] = posSpeed[i+1];
            }else {
                fleets++;
            }
        }
        return fleets;
    }
};
