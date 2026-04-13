#include <vector>

using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // nums1(需要插入的数组的真正最后元素索引)
        int idx1 = m - 1;
        int idx2 = n - 1;
        int totalIdx = m + n - 1;

        while (idx1 >= 0 && idx2 >= 0){
            if (nums1[idx1] > nums2[idx2]){
                nums1[totalIdx--] = nums1[idx1--];
            } else {
                nums1[totalIdx--] = nums2[idx2--];
            }
        }

        // 可能存在nums1个数比nums2要少的情况，因此剩余的nums2，需要按顺序放入nums1中
        while (idx2 >= 0) {
            nums1[totalIdx] = nums2[idx2--];
            totalIdx--;
        }
        // 但是如果nums1个数多，那也不用排了，因为都排好了
    }
};