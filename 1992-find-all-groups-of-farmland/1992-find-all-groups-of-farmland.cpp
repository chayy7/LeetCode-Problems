#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size();
        int cols = land[0].size();
        vector<vector<int>> groups;

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (land[r][c] == 0) continue;
                if (r > 0 && land[r - 1][c] == 1) continue;
                if (c > 0 && land[r][c - 1] == 1) continue;

                int bottom = r;
                while (bottom + 1 < rows && land[bottom + 1][c] == 1) {
                    ++bottom;
                }

                int right = c;
                while (right + 1 < cols && land[r][right + 1] == 1) {
                    ++right;
                }

                groups.push_back({r, c, bottom, right});
            }
        }

        return groups;
    }
};