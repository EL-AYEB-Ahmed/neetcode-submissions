#include <cctype>
#include <algorithm>
class Solution {
public:
    bool isPalindrome(string s) {
        std::transform(s.begin(),s.end(),s.begin(),[](char c){return std::tolower(c);});
        auto i = s.begin();
        auto j = s.end()-1;
        while(i <j){
            if ( !(std::isalnum(*i)) ) i+=1 ;
            else if ( !(std::isalnum(*j)) ) j-=1 ;
            else{
                if (*i != *j) return false;
                ++i;
                --j;
            }
        }
        return true;
    }
};
