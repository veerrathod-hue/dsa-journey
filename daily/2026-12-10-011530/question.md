> This lesson was generated automatically with AI. Review and test the solution before using it to teach.

# Leftmost Vowel-Consonant Balance Point

**Topic:** arrays and strings
**Difficulty:** Easy
**Date:** 2026-12-10

## Problem

You are given a string s consisting of lowercase English letters. A balance point is defined as an index i (0 <= i < s.length() - 1) such that the count of vowels in the prefix s[0...i] equals the count of consonants in the suffix s[i+1...s.length() - 1]. Vowels are defined as 'a', 'e', 'i', 'o', and 'u'; all other 21 lowercase English letters are consonants. Write a program to find the smallest index i that satisfies this condition. If no such index exists, output -1.

## Constraints

2 <= s.length() <= 10^5
s contains only lowercase English letters ('a' - 'z').

## Input

A single line containing the string s.

## Output

Print a single integer denoting the smallest 0-based index i of the balance point, or -1 if no such index exists.

## Sample input

abeci

## Sample output

1
