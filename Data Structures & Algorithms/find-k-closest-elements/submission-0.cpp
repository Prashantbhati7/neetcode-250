class Solution {
public:
    vector<int> findClosestElements(vector<int>& nums, int k, int x) {
        // finding idx just smaller or equal to x 
        int left = 0 ,right = nums.size()-1;
        while(left<=right){
            int mid = left+(right-left)/2;
            if (nums[mid] > x ) right = mid-1;
            else {
                left = mid+1;
            }
        }
        int idx = max(0,right); // 0 if ele isn't present 
        int l = idx , h = idx+1;
        vector<int> ans;
        // collecting k smalles by expanding left and righ side untill we get k smallest numbers 
        while(ans.size() != k) {
            if ( h>= nums.size() ||  (l>= 0 && abs(x-nums[l]) <= abs(x-nums[h])) ){
                ans.push_back(nums[l]);
                l--;
            }else {
                ans.push_back(nums[h]);
                h++;
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};