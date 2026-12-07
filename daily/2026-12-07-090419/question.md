> This lesson was generated automatically with AI. Review and test the solution before using it to teach.

# Sum of Nodes at Maximum Depth

**Topic:** trees
**Difficulty:** Easy
**Date:** 2026-12-07

## Problem

You are given a binary tree with N nodes labeled 1 through N, rooted at node 1. Each node has an integer value, an optional left child, and an optional right child. Determine the sum of the values of all nodes that are situated at the maximum depth of the tree.

## Constraints

1 <= N <= 100000; -10^9 <= node_value <= 10^9; 0 <= left_child, right_child <= N (0 indicates no child); the input represents a valid connected binary tree rooted at node 1.

## Input

The first line contains an integer N, the number of nodes. The following N lines describe nodes 1 to N in order. Each line contains three integers: val, left, and right, where val is the node value, and left and right are the 1-based indices of its left and right children (or 0 if absent).

## Output

Print a single integer representing the sum of the values of all nodes at the deepest level.

## Sample input

5\n1 2 3\n2 4 0\n3 0 5\n4 0 0\n6 0 0

## Sample output

10
