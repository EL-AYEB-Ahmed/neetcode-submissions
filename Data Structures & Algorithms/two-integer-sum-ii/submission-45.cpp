class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int  i = 1              ;
        int  j = numbers.size() ;
        auto p = numbers.begin();
        auto q = numbers.end()-1;
        int s = *p + *q;
        while (p<q){
            s = *p + *q;
            if (s==target) return {i,j};
            else if (s>target) {
                --q;
                --j;
            }
            else if (s<target){
                ++p;
                ++i;
            }
        }
    }
};
