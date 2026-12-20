/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
    int n ;
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        n = mountainArr.length();
        if (n<3) return -1;
        int l = 0,r = n-1;
        int ans = n;
        while(l<=r){
            int mid = l+(r-l)/2;
            int midVal = mountainArr.get(mid),midLeft = (mid-1>=l)?mountainArr.get(mid-1):midVal;
            if (midVal == target) {
                ans = min(ans,mid);
            }
            if (midVal <= midLeft ) {   // peak left side 
                // right side normal binary 
                if (target < midVal && target >= mountainArr.get(r)) {
                    int lft = mid+1,rght = r;
                    while(lft<=rght){
                        int midinner = lft+(rght-lft)/2;
                        int midVal = mountainArr.get(midinner);
                        if (midVal==target){
                            ans = min(ans,midinner);
                            break;
                        }else if (midVal < target) rght = midinner-1;
                        else lft = midinner+1;
                    }
                }
                //leftside this binary srch again 
                r = mid-1;
            }else { // peak right side 
                // left side normal binary 
                if ( target<midVal && target >= mountainArr.get(l)){
                    int lft = l,rght = mid-1;
                    while(lft<=rght){
                        int midinner = lft+(rght-lft)/2;
                        int midVal = mountainArr.get(midinner);
                        if (midVal==target){
                            ans = min(ans,midinner);
                            break;
                        }else if (midVal < target) lft = midinner+1;
                        else rght=midinner-1;
                    }
                }
                // mountain bs right side 
                l = mid+1;
            }
        }
        if (ans == n) return -1;
        return ans;
    }
};