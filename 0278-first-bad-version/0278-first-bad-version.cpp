
class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1, right = n;
        
        while (left < right) {
            int mid = left + (right - left) / 2;
            
            if (isBadVersion(mid)) {
                right = mid;   // mid bad hai → first bad left side me ho sakta hai
            } else {
                left = mid + 1; // mid good hai → right side me jao
            }
        }
        
        return left; // ya right (dono same honge)
    }
};