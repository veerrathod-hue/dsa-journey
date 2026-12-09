> This lesson was generated automatically with AI. Review and test the solution before using it to teach.

# Quick trick: Leftmost Vowel-Consonant Balance Point

Instead of checking multiple `||` conditions or using `std::set`, you can check character membership in O(1) time using a lookup array `bool is_vowel[256] = {};` pre-populated at compile time or program startup.
