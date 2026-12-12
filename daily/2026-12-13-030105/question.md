> This lesson was generated automatically with AI. Review and test the solution before using it to teach.

# Tracking First Unique Character in a Data Stream

**Topic:** stacks and queues
**Difficulty:** Medium
**Date:** 2026-12-13

## Problem

You are processing a stream of lowercase English letters one by one. After receiving each letter, you must determine the first character in the stream up to that point that has appeared exactly once. If every character received so far has appeared two or more times, output '#' for that step. Output the string of first non-repeating characters produced after processing each character in the input.

## Constraints

1 <= N <= 10^5, where N is the length of the string. The string contains only lowercase English letters ('a' through 'z').

## Input

A single line containing a string S consisting of lowercase English letters.

## Output

A single line containing the resulting string where the i-th character represents the first non-repeating character among the prefix of length i + 1 (or '#' if none exists).

## Sample input

aabcbc

## Sample output

a#bbc#
