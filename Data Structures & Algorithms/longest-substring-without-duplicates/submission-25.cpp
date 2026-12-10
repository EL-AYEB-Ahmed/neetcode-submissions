#include <algorithm>
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        std::unordered_set<int> window;

        int m = 0;
        auto l = s.begin();
        for (auto r = s.begin();r!=s.end();++r){
            while (window.find(*r)!= window.end() ){
                window.erase(*l);
                ++l;
            }
            window.insert(*r);
            m=std::max(m,static_cast<int>(window.size()));
        }
        return m;
        
    }
};