// AI-generated draft. Compile and review before teaching.
#include <bits/stdc++.h>
#include <iostream>
#include <string>

bool is_vowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int findBalancePoint(const std::string& s) {
    int total_consonants = 0;
    for (char c : s) {
        if (!is_vowel(c)) {
            total_consonants++;
        }
    }

    int prefix_vowels = 0;
    int suffix_consonants = total_consonants;

    for (int i = 0; i < static_cast<int>(s.length()) - 1; ++i) {
        if (is_vowel(s[i])) {
            prefix_vowels++;
        } else {
            suffix_consonants--;
        }

        if (prefix_vowels == suffix_consonants) {
            return i;
        }
    }

    return -1;
}

using namespace std;
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string s;
    if (std::cin >> s) {
        std::cout << findBalancePoint(s) << "\n";
    }

    return 0;
}
