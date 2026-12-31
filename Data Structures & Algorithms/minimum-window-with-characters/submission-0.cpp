class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> tfreq,sfreq;
        for (char c : t) tfreq[c]++;
        int found = 0;
        int minlen = INT_MAX,ansl = -1 ;
        int l = 0 , r = 0,ns = s.size();
        while(l<ns){
            while(r<ns && found < tfreq.size() ) {  // expanding 
                sfreq[s[r]]++;
                if (tfreq.count(s[r]) && tfreq[s[r]] == sfreq[s[r]] ) found++;
                r++;
            }
            if (found==tfreq.size() && (r-l) < minlen  ) {
                minlen = (r-l);
                ansl = l ; 
            }
            // shrink if it's valid 
            if (tfreq.count(s[l]) && sfreq[s[l]] == tfreq[s[l]] )  found--;
            sfreq[s[l]]--;
            l++;
        }
        if (ansl == -1) return "";
        return s.substr(ansl,minlen);
    }
};
