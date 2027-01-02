class Solution {
public:
    vector<string> mostVisitedPattern(vector<string>& username, vector<int>& timestamp, vector<string>& website) {
        int n = username.size();
        vector<tuple<string, int, string>> logs;
        for (int i = 0; i < n; i++) {
            logs.emplace_back(username[i],timestamp[i], website[i]);
        }
        sort(logs.begin(),logs.end());
        unordered_map<string, vector<string>> userVisits;
        for (auto& [user, time, site] : logs) {
            userVisits[user].push_back(site);
        }
        map<vector<string>, int> patternCount;
        for (auto& [user, sites] : userVisits) {
            int m = sites.size();
            if (m < 3) continue;
            set<vector<string>> seenForUser;
            for (int i = 0; i < m - 2; i++) {
                for (int j = i + 1; j < m - 1; j++) {
                    for (int k = j + 1; k < m; k++) {
                        seenForUser.insert({sites[i], sites[j], sites[k]});
                    }
                }
            }
            for (const auto& pattern : seenForUser) {
                patternCount[pattern]++;
            }
        }
        // 4. Find pattern with max count (map keys are already sorted lexicographically)
        vector<string> ans;
        int maxCount = 0;
        for (const auto& [pattern, count] : patternCount) {
            if (count > maxCount) {
                maxCount = count;
                ans = pattern;
            }
        }
        return ans;
    }
};
