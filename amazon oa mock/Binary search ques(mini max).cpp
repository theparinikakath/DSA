//QUES 1:
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

long minimizeMaxParcelLoad(vector<int> &arr, long k) {
    sort(arr.begin(), arr.end());
    long left = *max_element(arr.begin(), arr.end());
    long right = left + k;
    long ans = right;

    auto capacity = [&](long long cap) -> long long {
        ll freeSpace = 0;
        for (int p : arr) {
            if (p < cap) {
                freeSpace += cap - p;
                if (freeSpace >= k) break;
            }
        }
        return freeSpace;
    };

    while (left <= right) {
        long mid = left + (right - left) / 2;
        if (capacity(mid) >= k) {
            ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    return ans;
}