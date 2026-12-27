# Minimum Subsets with Distinct Elements

**GeeksforGeeks** · Easy

[Open the original problem](<https://www.geeksforgeeks.org/problems/minimum-subsets-with-distinct-elements/1>)

## Problem

    Given an integer array arr[], divide its elements into minimum number of subsets such that no subset contains duplicate elements.
    
    Examples:
    Input: arr[] = [1, 2, 3, 4]
    Output: 1
    Explanation: All elements are distinct, so the entire array can be placed in a single subset: [1, 2, 3, 4].
    Input: arr[] = [1, 2, 3, 3]
    Output: 2
    Explanation: Since the element 3 appears twice, at least two subsets are required. We can partition the array into two subsets [1, 2, 3] and [3] or [1, 3] and [2, 3] such that both subsets have distinct elements.
