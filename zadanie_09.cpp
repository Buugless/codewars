https://www.codewars.com/kata/56abc5e63c91630882000057/train/cpp

#include <algorithm>

bool hasUniqueDigits(long num) {
    int seenMask = 0;
    while (num > 0) {
        int digit = static_cast<int>(num % 10);
        int bit = 1 << digit;
        if (seenMask & bit) {
            return false;
        }
        seenMask |= bit;
        num /= 10;
    }
    return true;
}

long nextNumb(const long val) {
    constexpr long kMaxValid = 987654321L;
    long candidate = std::max(1L, val + 1);

    while (candidate <= kMaxValid) {
        if ((candidate % 2 != 0) && (candidate % 3 == 0) && hasUniqueDigits(candidate)) {
            return candidate;
        }
        ++candidate;
    }
    return -1L;
}
