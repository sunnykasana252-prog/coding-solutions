# Top K Frequent Words

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of strings `words` and an integer `k`, return *the* `k` *most frequent strings*.

Return the answer **sorted** by **the frequency** from highest to lowest. Sort the words with the same frequency by their **lexicographical order**.

 

Original
C++
 **Example 1:** 

```
Input: words = ["i","love","leetcode","i","love","coding"], k = 2
Output: ["i","love"]
Explanation: "i" and "love" are the two most frequent words.
Note that "i" comes before "love" due to a lower alphabetical order.

```

 **Example 2:** 

```
Input: words = ["the","day","is","sunny","the","the","the","sunny","is","is"], k = 4
Output: ["the","is","sunny","day"]
Explanation: "the", "is", "sunny" and "day" are the four most frequent words, with the number of occurrence being 4, 3, 2 and 1 respectively.

```

 

 **Constraints:** 

- `1 <= words.length <= 500`
- `1 <= words[i].length <= 10`
- `words[i]` consists of lowercase English letters.
- `k` is in the range `[1, The number of **unique** words[i]]`

 

 **Follow-up:** Could you solve it in `O(n log(k))` time and `O(n)` extra space?

## Solution

**Language:** C++  
**Runtime:** 6 ms (beats 30.15%)  
**Memory:** 18.3 MB (beats 12.44%)  
**Submitted:** 2026-12-21T09:10:22.091Z  

```cpp
class Solution {
public:
static bool cmp(pair<int,string>x,pair<int,string>y){
    if( x.first>y.first)
    return true;
     else if(x.first<y.first)
      return false;
      else
        return x.second<y.second;
}
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int>m;
        for(int i=0;i<words.size();i++){
            m[words[i]]=m[words[i]]+1;
        }
        vector<pair<int,string>>vp;
        for(auto i:m){
            vp.push_back({i.second,i.first});
        }
        sort(vp.begin(),vp.end(),cmp);
        vector<string>ans;
        for(int i=0;i<=k-1;i++){
            ans.push_back(vp[i].second);
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/top-k-frequent-words/)