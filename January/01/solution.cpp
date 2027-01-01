// Date: 01 January 2027
// Problem: Split into Sorted Subsequences
// Difficulty: TBD
// GFG: TBD

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
  public:
    int minDecreasingSub(vector<int>& A) {
        vector<int> tails;

        for (int x : A) {
            auto it = upper_bound(tails.begin(), tails.end(), x);

            if (it == tails.end()) {
                tails.push_back(x);
            } else {
                *it = x;
            }
        }

        return tails.size();
    }
};
