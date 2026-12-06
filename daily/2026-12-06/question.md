> This lesson was generated automatically with AI. Review and test the solution before using it to teach.

# Reverse the First K Tasks in an Execution Queue

**Topic:** stacks and queues
**Difficulty:** Easy-Medium
**Date:** 2026-12-06

## Problem

You manage a task scheduler backed by a First-In, First-Out (FIFO) queue containing n tasks. Due to an urgent priority override, you must reverse the processing order of the first k tasks currently waiting in the queue, while maintaining the exact relative order of all remaining n - k tasks. Using the complementary properties of a FIFO queue and a Last-In, First-Out (LIFO) stack, output the resulting state of the queue.

## Constraints

1 <= k <= n <= 10^5; Each task ID is an integer between 1 and 10^9.

## Input

The first line contains two space-separated integers, n and k. The second line contains n space-separated integers representing the task IDs in the queue from front to back.

## Output

Print a single line containing n space-separated integers representing the task IDs in the modified queue from front to back.

## Sample input

6 4
10 20 30 40 50 60

## Sample output

40 30 20 10 50 60
