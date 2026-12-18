class Solution {
public:
    bool isPoss(int maxsum,vector<int>& nums,int k){
        int sum = 0 ;
        for (int i = 0 ;i < nums.size() ;i++){
            if (nums[i]>maxsum || k<=0 ) return false;
            if (sum+nums[i]>maxsum){
                sum = nums[i];
                k--;
                if (k<=0) return false;
            }
            else {
                sum+=nums[i];
            }
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {
        int l = 0 , h = accumulate(nums.begin(),nums.end(),0);
        while(l<=h){
            int mid = l+(h-l)/2;
            if (isPoss(mid,nums,k)) h = mid-1;
            else l = mid+1;
        }
        return l;
    }
};