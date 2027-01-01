#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, int> count;
        unordered_map<int, int> first;
        unordered_map<int, int> last;

        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];

            count[num]++;
            if (first.find(num) == first.end()) {
                first[num] = i;
            }
            last[num] = i;
        }

        int degree = 0;
        for (auto &p : count) {
            degree = max(degree, p.second);
        }

        int minLen = nums.size();
        for (auto &p : count) {
            if (p.second == degree) {
                minLen = min(minLen, last[p.first] - first[p.first] + 1);
            }
        }

        return minLen;
    }
};
