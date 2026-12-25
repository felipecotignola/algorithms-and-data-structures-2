int majorityElement(int* nums, int numsSize) {
    int candidate;
    int count=0;
    for(int i=0;i<numsSize;i++){
        if(count==0){
            candidate=nums[i];
            count++;
        } else {
            count+= (nums[i]==candidate)? 1:-1;  
        }
    }
    int n=0;
    for(int i=0;i<numsSize;i++){
       if(nums[i]==candidate){
           n++;
       }
    }
    return n>numsSize/2? candidate : -1;
}

/*
# Boyer-Moore Voting Algorithm

## 1. How the Algorithm Works

The Boyer-Moore Voting Algorithm finds the **majority element** in an array, defined as an element that appears more than `n / 2` times, where `n` is the total number of elements.

Its main idea is based on a cancellation process: whenever two different elements are paired, they cancel each other out.

The majority element cannot be completely eliminated through this process because its frequency is greater than the combined frequency of all other elements.

Instead of explicitly storing and removing pairs, the algorithm simulates this cancellation using two variables:

- `candidate`: stores the current potential majority element.
- `count`: represents the candidate's remaining votes after cancellations.

The algorithm follows three rules:

1. If `count == 0`, select the current element as the new candidate.
2. If the current element equals the candidate, increment `count`.
3. Otherwise, decrement `count`, representing the cancellation of two different elements.

At the end of the traversal, the candidate is guaranteed to be the majority element, provided that one exists.```

## 2. Mathematical Proof of Correctness

Let `M` be the majority element, and let `n` be the total number of elements.

By definition:

\[
freq(M) > \frac{n}{2}
\]

Since the total number of elements is `n`, the combined frequency of all elements different from `M` must be:

\[
n - freq(M)
\]

Therefore:

\[
freq(M) > n - freq(M)
\]

This means that the majority element appears more times than all other elements combined.

### The Cancellation Argument

The algorithm can be interpreted as repeatedly canceling pairs of different elements.

Each cancellation removes:

- One occurrence of the current candidate.
- One occurrence of an element different from that candidate.

The algorithm maintains a candidate and a counter representing the number of its uncanceled occurrences.

When the counter reaches zero, all elements represented by that candidate have been canceled, allowing a new candidate to be selected.

Now, suppose the final candidate were different from `M`.

For this to happen, every occurrence of `M` would have to be canceled by an occurrence of another element.

However, each cancellation involving `M` requires one element different from `M`.

Consequently, eliminating every occurrence of `M` would require at least as many non-majority elements as majority elements:

\[
freq(M) \leq n - freq(M)
\]

But this contradicts the initial condition:

\[
freq(M) > n - freq(M)
\]

Therefore, the assumption is false.

**The majority element cannot be completely eliminated through pairwise cancellation. Thus, the final candidate must be the majority element.**

This proves the correctness of the Boyer-Moore Voting Algorithm, assuming a majority element exists.

If the problem does not guarantee the existence of a majority element, an additional traversal is necessary to verify the candidate's actual frequency.

## 3. Time and Space Complexity

The algorithm has three complexity cases:

| Case | Time Complexity | Explanation |
|---|---|---|
| Best Case | O(n) | Every element must still be processed to guarantee the result. |
| Average Case | O(n) | The algorithm performs a constant amount of work for each element. |
| Worst Case | O(n) | All elements are processed exactly once, regardless of their values. |

**Auxiliary Space Complexity: O(1)**

Only two variables are required (`candidate` and `count`), regardless of the input size.

### Why is it efficient?

Unlike a brute-force solution, which can require O(n²) time, or a hash table solution, which typically requires O(n) auxiliary space, Boyer-Moore achieves:

- Linear time complexity: O(n).
- Constant auxiliary space complexity: O(1).
- A single traversal of the array.

Its efficiency comes from exploiting the mathematical property of a majority element instead of explicitly counting every element's frequency.

**Important:** The standard Boyer-Moore Voting Algorithm solves the majority element problem for elements appearing more than `n / 2` times. It does not necessarily find the most frequent element when no majority element exists.
*/
