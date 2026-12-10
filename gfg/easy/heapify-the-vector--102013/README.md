# Building Heap from Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer array  **arr[]**, build a Max Heap from the given array.

A Max Heap is a complete binary tree where each parent node is greater than or equal to its children, ensuring the largest element is at the root.

 **Note:** The driver code prints true if the resulting array represents a valid Max Heap; otherwise, it prints false. Multiple valid Max Heap arrangements are possible.

 **Examples:** 

```
Input: arr[] = [4, 10, 3, 5, 1]
Output: true
Explanation: The resulting array represents a valid Max Heap, with 10 as the root and every parent greater than or equal to its children.

```

```
Input: arr[] = [1, 3, 5, 4, 6, 13, 10, 9, 8, 15, 17]
Output: true
Explanation: The resulting array forms a valid Max Heap, where 17 is the largest element at the root and each parent is greater than or equal to its children.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-10T08:18:13.281Z  

```cpp
class Solution {
  public:
  void MaxHeapify(vector<int>&A,int i,int n){
      while(2*i+1<n){
          int M=2*i+1;
          if(M+1<n){
              if(A[M+1]>A[M])
              M=M+1;
          }
          if(A[M]>A[i]){ 
          swap(A[M],A[i]);
          i=M;}
          else{
              break;
          }
      }
  }
    void buildHeap(vector<int>& A) {
       int n=A.size();
       for(int i=(n-2)/2;i>=0;i--){
           MaxHeapify(A,i,n);
       }
        
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/heapify-the-vector--102013/1)