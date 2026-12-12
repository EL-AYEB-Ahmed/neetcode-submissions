class Solution {
public:
    int findMin(vector<int> &nums) {
        int r =0;
        int i =0;
        int j = nums.size()-1;
        while (j-i>1){
            int mid= (i+j)/2 ;
            if (nums[mid] > nums[j]){
                i=mid;
            }
            else j = mid;
        }
        return std::min(nums[i], nums[j]);

    }
};