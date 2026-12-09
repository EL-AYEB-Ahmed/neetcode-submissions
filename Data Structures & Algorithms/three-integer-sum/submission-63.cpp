#include <algorithm>
#include <vector>

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> v;

        for (int s = 0; s < nums.size(); ++s) {

            // Éviter les doublons pour le premier nombre
            if (s > 0 && nums[s] == nums[s - 1])
                continue;

            int p = s + 1;
            int q = nums.size() - 1;

            while (p < q) {
                int sum = nums[s] + nums[p] + nums[q];

                if (sum == 0) {
                    v.push_back({nums[s], nums[p], nums[q]});

                    ++p;
                    --q;

                    // Éviter les doublons
                    while (p < q && nums[p] == nums[p - 1])
                        ++p;

                    while (p < q && nums[q] == nums[q + 1])
                        --q;
                }
                else if (sum < 0) {
                    ++p;
                }
                else {
                    --q;
                }
            }
        }

        return v;
    }
};