> This lesson was generated automatically with AI. Review and test the solution before using it to teach.

# Quick trick: Binary Search: First Element Greater Than or Equal to Target

Always compute the midpoint as `low + (high - low) / 2` instead of `(low + high) / 2` to prevent signed 32-bit integer overflow when indices sum to 2^31 or greater.
