// Date: 02 January 2027
// Problem: Subarrays with Max in Range
// Difficulty: TBD
// GFG: TBD

#include <bits/stdc++.h>

using namespace std;

class Solution {
  private:
    long long countAtMost(vector<int>& arr, int bound) {
        long long total = 0;
        long long currentLen = 0;

        for (int num : arr) {
            if (num <= bound) {
                currentLen++;
                total += currentLen;
            } else {
                currentLen = 0;
            }
        }
        return total;
    }

  public:
    int countSubarrays(vector<int>& arr, int l, int r) {
        return static_cast<int>(countAtMost(arr, r) - countAtMost(arr, l - 1));
    }
};
