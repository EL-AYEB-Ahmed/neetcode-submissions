#include <algorithm>
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        auto left =s.begin();
        std::unordered_set<int> wind;
        int m =0;
        for (auto p = s.begin();p!=s.end();++p){
            while( wind.find(*p) != wind.end() ){
                wind.erase(*left);
                ++left;
            }
            wind.insert(*p);
            m=std::max(m,static_cast<int>(wind.size()));
        }
        return m;
    }
};