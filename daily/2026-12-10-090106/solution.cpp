// AI-generated draft. Compile and review before teaching.
#include <bits/stdc++.h>
#include <iostream>
#include <string>

std::string compactString(const std::string& s) {
    std::string result;
    result.reserve(s.size());
    int n = static_cast<int>(s.size());
    int i = 0;
    while (i < n) {
        int j = i;
        while (j < n && s[j] == s[i]) {
            ++j;
        }
        int count = j - i;
        result.push_back(s[i]);
        if (count > 1) {
            result += std::to_string(count);
        }
        i = j;
    }
    return result;
}

using namespace std;
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::string s;
    if (std::cin >> s) {
        std::cout << compactString(s) << "\n";
    }
    return 0;
}
