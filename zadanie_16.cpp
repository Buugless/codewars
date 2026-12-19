https://www.codewars.com/kata/5a523566b3bfa84c2e00010b/train/cpp

#include <vector>
#include <iostream>
#include <algorithm>
int minSum(std::vector<int> passed)
{
    std::sort(passed.begin(), passed.end());
    
    int totalSum = 0;
    int n = passed.size();
    
    // Multiply the smallest with the largest, second smallest with second largest, etc.
    for (int i = 0; i < n / 2; ++i) {
        totalSum += (int)passed[i] * passed[n - 1 - i];
    }
    
    return totalSum;
}
