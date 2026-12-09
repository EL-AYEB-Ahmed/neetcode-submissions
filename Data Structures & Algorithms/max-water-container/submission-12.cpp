class Solution {
public:
    int maxArea(vector<int>& heights) {
        
        auto p = heights.begin();
        auto q = heights.end()-1;
        int i = 0;
        int j = heights.size()-1;
        int maxi = std::min(*p,*q) *(j-i);

        while (p<q){
            int m = std::min(*p,*q) *(j-i);
            if (*p<*q){
                ++p;
                ++i;
            }
            else {
                --q;
                --j;
            }
            maxi = std::max(m,maxi);
        }
        return maxi;
    }
};
