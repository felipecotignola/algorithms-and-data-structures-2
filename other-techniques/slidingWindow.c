int longestSubstring(char* str){
	int index[256];
	for(int i=0;i<256;i++){
		index[i]=-1;
	}
	int start=0;
	int size=0;
	int max=size;
	for(int i=0;str[i]!='\0';i++){
		if(index[str[i]]>=start){
			start=i;	
		}
		index[str[i]]=i;
		size=i-start+1;
		if(size>max){
			max=size;
		}
	}
	return max;
}

/*
# Sliding Window Technique

## 1. What is Sliding Window?

Sliding Window is an algorithmic technique used to solve problems involving **contiguous sequences of elements**, such as subarrays and substrings.

It maintains a window defined by two pointers (`left` and `right`), allowing the algorithm to expand, shrink, or move through the sequence while reusing previously calculated information.

Its main purpose is to avoid unnecessary repeated operations, often reducing an O(n²) solution to O(n).

## 2. When to Use It?

Sliding Window is commonly applicable when:

- The problem involves contiguous subarrays or substrings.
- You need to find the maximum, minimum, or length of a continuous range.
- The window's information can be updated incrementally.
- You can define conditions for expanding or shrinking the window.

**How to recognize it:** Ask yourself whether you can represent the desired portion of the sequence using two boundaries and update its information without recalculating everything from scratch.

## 3. Types of Sliding Window

**Fixed-Size Window:** The window always maintains a predefined size K. When a new element enters, the oldest element leaves.

Example: Finding the maximum sum of a subarray containing exactly 3 elements.

**Variable-Size Window:** The window expands or shrinks dynamically according to a condition.

Example: Finding the longest substring without repeating characters.

## 4. Implementation Requirements

Before implementing Sliding Window, identify:

1. **Window Boundaries:** Two pointers representing the current range.
2. **Window State:** Information that must be maintained, such as a sum or frequency table.
3. **Expansion Condition:** When the right pointer advances.
4. **Shrinking Condition:** When the left pointer advances.
5. **Validity Condition:** What makes the current window valid.
6. **Answer Update:** When the current window should contribute to the result.

## 5. Complexity

- **Time:** Usually O(n), since each pointer moves forward through the sequence at most n times.
- **Space:** O(1) when maintaining a fixed amount of information, or O(k) when additional data structures are needed.

**Core Idea:** Maintain a continuous range, reuse information as its boundaries change, and avoid repeatedly processing the same elements.
*/
