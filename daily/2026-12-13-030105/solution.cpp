// AI-generated draft. Compile and review before teaching.
#include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <vector>
#include <queue>

using namespace std;
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    if (!(std::cin >> s)) {
        return 0;
    }

    std::vector<int> freq(26, 0);
    std::queue<char> q;
    std::string result;
    result.reserve(s.size());

    for (char ch : s) {
        freq[ch - 'a']++;
        q.push(ch);

        while (!q.empty() && freq[q.front() - 'a'] > 1) {
            q.pop();
        }

        if (q.empty()) {
            result.push_back('#');
        } else {
            result.push_back(q.front());
        }
    }

    std::cout << result << "\n";
    return 0;
}
