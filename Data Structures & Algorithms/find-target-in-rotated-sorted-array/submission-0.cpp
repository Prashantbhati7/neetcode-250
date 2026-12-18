class Solution {
public:
    int f(int l,int h,int target,vector<int>& nums){
        if (l==h ) {
            if (nums[l]==target) return l;
            return -1;
        }
        int mid = l+(h-l)/2;
        if (nums[l]<=nums[mid]){ // left sorted 
            if (target>=nums[l] && target <= nums[mid]) return f(l,mid,target,nums);
            return f(mid+1,h,target,nums);
        }
        else {  // right sorted 
            if(target >= nums[mid+1] && target <= nums[h] ) return f(mid+1,h,target,nums);
            return f(l,mid,target,nums);
        }
    }
    int search(vector<int>& nums, int target) {
        return f(0,nums.size()-1,target,nums);
    }
};
