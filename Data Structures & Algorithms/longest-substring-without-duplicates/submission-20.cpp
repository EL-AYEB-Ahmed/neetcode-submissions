#include <algorithm>
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left =0;
        std::unordered_set<int> wind;
        int m =0;
        for (int i =0;i<s.size();++i){
            while( wind.find(s[i]) != wind.end() ){
                wind.erase(s[left]);
                ++left;
            }
            wind.insert(s[i]);
            m=std::max(m,static_cast<int>(wind.size()));
        }
        return m;
    }
};