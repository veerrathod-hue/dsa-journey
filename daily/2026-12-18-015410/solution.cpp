// AI-generated draft. Compile and review before teaching.
#include <bits/stdc++.h>
#include <iostream>
#include <vector>

int findFirstGreaterOrEqual(const std::vector<int>& arr, int target) {
    int low = 0;
    int high = static_cast<int>(arr.size()) - 1;
    int ans = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] >= target) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return ans;
}

using namespace std;
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, target;
    if (!(std::cin >> n >> target)) {
        return 0;
    }

    std::vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }

    std::cout << findFirstGreaterOrEqual(arr, target) << "\n";
    return 0;
}
