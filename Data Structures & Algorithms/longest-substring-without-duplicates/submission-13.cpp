#include <string>
#include <vector>
#include <algorithm>

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last_pos(128, -1);

        int left = 0;
        int max_len = 0;

        for (int right = 0; right < s.size(); ++right) {

            int prev = last_pos[s[right]];

            if (prev >= left) {
                left = prev + 1;
            }

            last_pos[s[right]] = right;

            max_len = max(max_len, right - left + 1);
        }

        return max_len;
    }
};