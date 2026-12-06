> This lesson was generated automatically with AI. Review and test the solution before using it to teach.

# First Unique Caller in Stream

**Topic:** stacks and queues
**Difficulty:** Easy
**Date:** 2026-12-06

## Problem

You are monitoring an incoming stream of customer service phone calls. For each incoming call ID, you must determine the earliest caller in the stream who has appeared exactly once up to that moment. If every caller received so far has called more than once, report -1 for that moment.

## Constraints

1 <= N <= 100000; 1 <= ID <= 10^9 for each caller ID.

## Input

The first line contains an integer N representing the number of incoming calls. The second line contains N space-separated integers representing the caller IDs in order of arrival.

## Output

Print N space-separated integers, where the i-th integer represents the earliest unique caller ID after processing the i-th call (or -1 if no unique caller exists).

## Sample input

6\n4 2 4 3 2 5

## Sample output

4 4 2 2 3 3
