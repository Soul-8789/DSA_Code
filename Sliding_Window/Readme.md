### Link in leetcode
https://leetcode.com/discuss/post/4883819/sliding-window-summary-by-mercer80-vt5c/

https://leetcode.com/discuss/post/5622545/sliding-window-technique-patterns-by-cx1-i8ab/

https://leetcode.com/discuss/post/6900561/ultimate-sliding-window-guide-patterns-a-28e9/


<!-- Questions/ -->
### Questions
https://leetcode.com/discuss/post/657507/sliding-window-for-beginners-problems-te-0xvb/
https://leetcode.com/discuss/post/3630462/top-20-sliding-window-problems-for-begin-zgm5/



### Identification
You should think a problem is a sliding window problem when:

- The problem deals with an array or a string.
- You have to deal with subarray or substring.
- You may have given a window size (Fixed Sized Window) or may be a condition (Variable Sized Window).
- Sliding window with 2 pointers works when the problem has monotonic properties - meaning that expanding the window consistently moves us in one direction regarding our constraint, and shrinking consistently moves us in the opposite direction.

### When to use extra STL : 
- The most common scenario requiring extra STL containers in fixed size sliding windows is when you need to track the maximum or minimum value within each window. For this case, you may need to use a deque.
- Hash maps become crucial when dealing with character or element frequency tracking in fixed windows.
- For problems requiring sorted order or median calculations, priority queues (heaps) become essential.

(![alt text](image.png))


### Patterns
As of my experience, I will categorize sliding window problems like below:

- Fixed Size Window:
a. Generic (Without requiring any STL)
b. Requires STL
-  Variable Size Window:
a. Generic
b. “AT LEAST” instead of “AT MOST"
c. Using formula: exact(k) = atMost (k) - atMost (k-1)
d. Requires STL

### Fixed size Sliding window

In a fixed window problem, we have a predefined window size that remains constant throughout the problem-solving process.
The template for solving a fixed window problem involves maintaining two pointers, low and high, that represent the indices of the current window.
The process involves iterating over the array or sequence, adjusting the window as necessary, and performing computations or operations on the elements within the window.
```
fixed_Size_window()
{
    int low = 0, high = 0, windowsize = k;
    while (i < sizeofarray)
    {
        // Step 1: Create a window that is one element smaller than the desired window size
        if (high - low + 1 < windowsize)
        {
            // Generate the window by increasing the high index
            high++;
        }
        // Step 2: Process the window
        else
        {
            // Window size is now equal to the desired window size
            // Step 2a: Calculate the answer based on the elements in the window
            // Step 2b: Remove the oldest element (at low index) from the window for the next window

            // Proceed to the next window by incrementing the low and high indices
        }
    }
}
```



### Variable Sliding window 
In a variable window problem,the window size is not fixed and can change dynamically based on certain conditions or criteria. The template for solving a variable window problem involves maintaining two pointers, start and end, which represent the indices of the current window.

Initialize the window indices: Start by initializing the start and end pointers to the first element of the sequence or array.

Expand the window: Check a condition to determine whether to expand the window. If the condition is satisfied, increment the end pointer to expand the window size.

Process the window: Once the window size meets the desired criteria or condition, perform the required computations or operations on the elements within the window.

Adjust the window size: If the window size exceeds the desired criteria, adjust the window by moving the start pointer. Iterate or loop until the window size matches the desired criteria, and update the window accordingly.


```
variable_window()
{
    int start = 0, end = 0;
    while (end < n)
    {
        // Perform calculations or operations within the window

        /* Case 1: Expand the window
           If the window size is less than the desired value (k), increase the end index
        */
        if (end - start + 1 < k)
        {
            end++;
        }

        /* Case 2: Window of desired size
           If the window size is equal to the desired value (k), process the window and calculate the answer
        */
        else if (end - start + 1 == k)
        {
            // Perform the required calculations or operations to obtain the answer
            // Store the answer in a variable (ans)

            end++;
        }

        /* Case 3: Reduce the window size
           If the window size is greater than the desired value (k), adjust the window by moving the start index
        */
        else if (end - start + 1 > k)
        {
            while (end - start + 1 > k)
            {
                // Remove calculations or operations involving the element at the start index

                start++;
            }

            // Check if the window size becomes equal to the desired value (k) after adjustment
            if (end - start + 1 == k)
            {
                // Perform calculations or operations and store the answer if necessary
            }

            end++;
        }
    }

    // Return the final answer (ans)
}

```






You said:
deque operation and what its complexity 

ChatGPT said:
A deque (short for double-ended queue) is a linear data structure that allows insertion and deletion of elements from both ends — front and rear.

🔹 What is a Deque?
A deque supports all operations of both:

Queue (FIFO – First In, First Out)

Stack (LIFO – Last In, First Out)

It can be implemented using:

Doubly linked list

Circular array

Dynamic array (like Python’s collections.deque)

🔹 Types of Deque
Input Restricted Deque

Insertion allowed at only one end

Deletion allowed at both ends

Output Restricted Deque

Deletion allowed at only one end

Insertion allowed at both ends

🔹 Basic Deque Operations & Time Complexity
Operation	Description	Time Complexity
push_front()	Insert element at front	O(1)
push_back()	Insert element at rear	O(1)
pop_front()	Remove element from front	O(1)
pop_back()	Remove element from rear	O(1)
front()	Get front element	O(1)
back()	Get last element	O(1)
isEmpty()	Check if deque is empty	O(1)
size()	Get number of elements	O(1)
👉 All operations are constant time O(1) when implemented properly (using circular array or doubly linked list).

🔹 Example (Conceptually)
If we perform:

push_back(10)
push_front(5)
push_back(20)
Deque becomes:

[5, 10, 20]
Then:

pop_front()
Deque becomes:

[10, 20]
🔹 Why Deque is Powerful?
Used in sliding window problems

Used in LRU cache

Used in palindrome checking

Used in BFS (Breadth First Search)

If you want, I can also show:

Implementation in C++

Implementation in Python

Difference between deque and queue

Interview-focused explanation 🚀


You said:
Used in sliding window problems , can you take one problems and dry run 

ChatGPT said:
Great 👍 Let’s take a classic sliding window problem where a deque is extremely useful.

🔹 Problem: Sliding Window Maximum
📌 Problem Statement
Given an array nums and an integer k, return an array of the maximum element in every window of size k.

Example:
nums = [1, 3, -1, -3, 5, 3, 6, 7]
k = 3
Output:
[3, 3, 5, 5, 6, 7]
🔹 Why Deque?
We use a deque to:

Store indices

Maintain elements in decreasing order

The front of deque always contains the maximum of current window

Each element is:

Added once

Removed once
👉 So total time complexity = O(n)

🔹 Dry Run (Step-by-Step)
We maintain:

dq → stores indices

Window size = 3

Step 1 → i = 0 (value = 1)
Deque empty → insert index 0

dq = [0]   → values = [1]
Step 2 → i = 1 (value = 3)
Remove smaller elements from back:

1 < 3 → remove index 0

Insert index 1

dq = [1]   → values = [3]
Step 3 → i = 2 (value = -1)
-3 < -1? No removal from back
Insert index 2

dq = [1, 2] → values = [3, -1]
Now window size = 3
Maximum = nums[dq.front()] = nums[1] = 3

Output → [3]

Step 4 → i = 3 (value = -3)
Remove elements outside window:
Window is [1,2,3]
Index 0 would be removed if present (not here)

Remove smaller from back:

-1 < -3? No

Insert index 3

dq = [1, 2, 3] → values = [3, -1, -3]
Max = nums[1] = 3

Output → [3, 3]

Step 5 → i = 4 (value = 5)
Remove elements outside window:
Index 1 is outside → remove

dq = [2, 3]
Remove smaller from back:

-3 < 5 → remove 3

-1 < 5 → remove 2

Insert index 4

dq = [4] → values = [5]
Max = 5

Output → [3, 3, 5]

Step 6 → i = 5 (value = 3)
Remove outside window → none

Remove smaller from back:

5 < 3? No

Insert index 5

dq = [4, 5] → values = [5, 3]
Max = 5

Output → [3, 3, 5, 5]

Step 7 → i = 6 (value = 6)
Remove outside window:
Index 4 is outside → remove

Remove smaller:

3 < 6 → remove 5

Insert 6

dq = [6]
Max = 6

Output → [3, 3, 5, 5, 6]

Step 8 → i = 7 (value = 7)
Remove smaller:

6 < 7 → remove

Insert 7

dq = [7]
Max = 7

Output → [3, 3, 5, 5, 6, 7]

🔹 Final Answer
[3, 3, 5, 5, 6, 7]
🔹 Why Complexity is O(n)?
Each index:

Enters deque once

Leaves deque once

So total operations ≤ 2n → O(n)

If you want, I can now:

Show the C++ implementation

Show Python implementation

Explain how to identify such problems in interviews 🚀


You said:
some other problems 

ChatGPT said:
Good 👍 Let’s look at other important sliding window problems where deque is powerful.

I’ll give:

Problem idea

Why deque is used

Core logic

Time complexity

🔹 1️⃣ First Negative Number in Every Window
📌 Problem
Given an array and window size k, print the first negative number in every window.

Example
arr = [12, -1, -7, 8, -15, 30, 16, 28]
k = 3
Output:

[-1, -1, -7, -15, -15, 0]
(0 if no negative)

💡 Why Deque?
We store indices of negative elements only.

For every window:

Remove indices outside window

Front of deque = first negative

⏱ Complexity
O(n) — each element pushed and popped once.

🔹 2️⃣ Longest Subarray with Absolute Difference ≤ Limit
📌 Problem
Given array nums and limit, find the longest subarray such that

max(nums) - min(nums) <= limit
💡 Why Deque?
We need to maintain:

One deque for maximum

One deque for minimum

Both maintained in monotonic order.

When:

max - min > limit
We shrink window.

🔥 Key Idea
Max deque → decreasing

Min deque → increasing

Front elements give max & min in O(1)

⏱ Complexity
O(n)

🔹 3️⃣ Shortest Subarray with Sum ≥ K (Harder Problem)
This is a famous advanced problem.

📌 Problem
Find the shortest subarray with sum ≥ K.

💡 Trick
We use:

Prefix sum array

Monotonic deque

Why?

Because we want:

prefix[j] - prefix[i] >= K
Deque helps maintain increasing prefix sums.

⏱ Complexity
O(n)

🔹 4️⃣ Sliding Window Minimum
Same as Sliding Window Maximum
Just reverse the condition.

Maintain increasing deque.

Used in:

DP optimization

Matrix problems

Competitive programming

🔹 5️⃣ Remove K Digits (Monotonic Deque/Stack Pattern)
📌 Problem
Given number string and k digits, remove k digits to make smallest number.

Example:

num = "1432219", k = 3
Output = "1219"
Uses monotonic increasing deque/stack.

🔹 6️⃣ Continuous Subarrays With Bounded Maximum
Count subarrays where:

left <= max_element <= right
Deque helps maintain window max efficiently.

🎯 Interview Pattern Recognition
Use deque when problem says:

"Maximum/Minimum in every window"

"Longest/Shortest subarray with condition"

"Absolute difference between max and min"

"Sliding window + need fast max/min"

If you want, I can:

🔍 Fully dry-run the "Longest Subarray with Absolute Difference ≤ Limit"

💻 Show implementation (C++ / Python)

🧠 Give 5 most asked deque interview problems

Which one do you want? 🚀


You said:
explain the monotonic  deque 

ChatGPT said:
Great question 🔥
Understanding monotonic deque properly will make sliding window problems very easy.

🔹 What is a Monotonic Deque?
A monotonic deque is a deque that maintains its elements in a sorted order (increasing or decreasing).

There are two types:

Monotonic Increasing Deque
→ Elements are in increasing order
→ Front contains the smallest element

Monotonic Decreasing Deque
→ Elements are in decreasing order
→ Front contains the largest element

🔹 Why Do We Need It?
Normally:

Finding max/min in a window takes O(k)

For n elements → O(nk)

Using monotonic deque:

We maintain order while inserting

Get max/min in O(1)

Overall time becomes O(n)

🔹 Core Idea Behind Monotonic Deque
When inserting a new element:

👉 Remove all elements from the back that are useless.

“Useless” means:

If you're maintaining decreasing order (for max):

Remove all smaller elements from the back

Because they will never become maximum

🔹 Example 1: Monotonic Decreasing Deque (For Maximum)
Let’s insert numbers:

[1, 3, 2, 5, 4]
Insert 1
dq = [1]
Insert 3
Remove smaller from back:
1 < 3 → remove 1

dq = [3]
Insert 2
2 is smaller than 3 → just insert

dq = [3, 2]
Insert 5
Remove smaller:
2 < 5 → remove
3 < 5 → remove

dq = [5]
Insert 4
4 < 5 → just insert

dq = [5, 4]
Final deque:
[5, 4]
Notice:

Always decreasing

Front always maximum

🔹 Why Removing Smaller Elements is Safe?
Suppose window is size 3.

If new element is 5 and we remove 3:

Why safe?

Because:

5 is bigger

5 will stay longer in window

3 can never be maximum again

So keeping 3 is useless.

🔹 Formal Structure
For Maximum (Decreasing Deque)
while dq not empty and dq.back() < current:
    dq.pop_back()

dq.push_back(current)
For Minimum (Increasing Deque)
while dq not empty and dq.back() > current:
    dq.pop_back()

dq.push_back(current)
🔹 Very Important Concept
Each element:

Enters deque once

Leaves deque once

So total operations ≤ 2n
👉 Time Complexity = O(n)

🔹 Visual Intuition
Think of it like:

When a bigger number comes,
it “kills” all smaller numbers behind it
because they are no longer useful.

🔹 When to Use Monotonic Deque?
Look for:

Sliding window max/min

max - min ≤ limit

Nearest greater/smaller element

Subarray with constraints on min/max

🔥 Interview Trick
If problem says:

"Find maximum/minimum efficiently while window slides"

Your brain should immediately think:
👉 Monotonic deque

If you want, I can next:

Show difference between monotonic stack vs deque

Dry run a full sliding window using indices

Give a tricky interview question using this pattern 🚀


You said:
can you write the template for monotoic deque of both with proper comment 

ChatGPT said:
Perfect 👍 I’ll give you clean interview-ready templates for both:

Monotonic Decreasing Deque → for maximum

Monotonic Increasing Deque → for minimum

These templates are for sliding window problems (most common use case).

We store indices, not values (very important).

🔹 1️⃣ Monotonic Decreasing Deque (For Maximum)
👉 Maintains elements in decreasing order
👉 Front always gives maximum

// Sliding Window Maximum Template
vector<int> slidingWindowMax(vector<int>& nums, int k) {
    deque<int> dq;          // Stores indices
    vector<int> result;

    for (int i = 0; i < nums.size(); i++) {

        // 1️⃣ Remove elements that are out of this window
        // Window range is [i - k + 1, i]
        if (!dq.empty() && dq.front() == i - k) {
            dq.pop_front();
        }

        // 2️⃣ Maintain decreasing order
        // Remove all smaller elements from back
        while (!dq.empty() && nums[dq.back()] < nums[i]) {
            dq.pop_back();
        }

        // 3️⃣ Add current index
        dq.push_back(i);

        // 4️⃣ Window becomes valid when i >= k - 1
        // Front of deque is maximum
        if (i >= k - 1) {
            result.push_back(nums[dq.front()]);
        }
    }

    return result;
}
🔥 Key Logic Explained
Step 1 → Remove expired elements

Step 2 → Remove useless smaller elements

Step 3 → Insert current index

Step 4 → Extract answer

Time Complexity → O(n)
Space Complexity → O(k)

🔹 2️⃣ Monotonic Increasing Deque (For Minimum)
👉 Maintains increasing order
👉 Front always gives minimum

// Sliding Window Minimum Template
vector<int> slidingWindowMin(vector<int>& nums, int k) {
    deque<int> dq;          // Stores indices
    vector<int> result;

    for (int i = 0; i < nums.size(); i++) {

        // 1️⃣ Remove elements outside current window
        if (!dq.empty() && dq.front() == i - k) {
            dq.pop_front();
        }

        // 2️⃣ Maintain increasing order
        // Remove all larger elements from back
        while (!dq.empty() && nums[dq.back()] > nums[i]) {
            dq.pop_back();
        }

        // 3️⃣ Add current index
        dq.push_back(i);

        // 4️⃣ Window valid
        if (i >= k - 1) {
            result.push_back(nums[dq.front()]);
        }
    }

    return result;
}
🔹 🔥 Ultra-Clean Generic Template (Interview Trick)
If problem needs:

For Maximum:
while dq not empty AND last element < current:
    pop_back()
For Minimum:
while dq not empty AND last element > current:
    pop_back()
Everything else stays SAME.

🔹 Why Store Indices Instead of Values?
Because:

We need to remove elements when they go out of window.

We must compare window boundaries using index.

🔹 Most Important Pattern to Memorize
1. Remove out-of-window elements (front)
2. Remove useless elements (back)
3. Push current index
4. Extract answer when window is valid
That’s the full monotonic deque pattern 🚀

If you want, I can now:

Convert this into Python template

Show dry run using this exact code

Give a harder interview-level problem using two deques 😎


You said:
can you show me text visualization with dry run the sliding window maximum

ChatGPT said:
Perfect 👌 Let’s do a clear text visualization of
🔹 Sliding Window Maximum
using a monotonic decreasing deque (stores indices).

✅ Problem
nums = [1, 3, -1, -3, 5, 3, 6, 7]
k = 3
We maintain:

dq → stores indices

Elements in decreasing order

Front always = maximum of current window

🔥 Rules Reminder
For each index i:

1️⃣ Remove indices outside window
2️⃣ Remove smaller elements from back
3️⃣ Insert current index
4️⃣ If window valid → answer = nums[dq.front()]

🧠 Full Text Dry Run
➤ i = 0 (value = 1)
Window: [1]

Nothing to remove

Insert 0

Deque (indices): [0]
Deque (values) : [1]
Window not full yet.

➤ i = 1 (value = 3)
Window: [1, 3]

Remove smaller from back:
1 < 3 → remove index 0

Insert 1

Deque (indices): [1]
Deque (values) : [3]
Window not full yet.

➤ i = 2 (value = -1)
Window: [1, 3, -1]

Remove smaller?
3 < -1 ❌ No

Insert 2

Deque (indices): [1, 2]
Deque (values) : [3, -1]
Window size = 3 ✅
Max = nums[1] = 3

Result: [3]

➤ i = 3 (value = -3)
Window becomes [3, -1, -3]

Step 1: Remove out-of-window
Index 0 would expire (not present)
Index 1 still valid

Remove smaller?
-1 < -3 ❌ No

Insert 3

Deque (indices): [1, 2, 3]
Deque (values) : [3, -1, -3]
Max = nums[1] = 3

Result: [3, 3]

➤ i = 4 (value = 5)
Window becomes [-1, -3, 5]

Step 1: Remove expired
Index 1 is out (4 - 3 = 1) → remove 1

Deque now: [2, 3]
Step 2: Remove smaller:

-3 < 5 → remove 3

-1 < 5 → remove 2

Deque becomes empty

Insert 4

Deque (indices): [4]
Deque (values) : [5]
Max = 5

Result: [3, 3, 5]

➤ i = 5 (value = 3)
Window becomes [-3, 5, 3]

Remove expired?
Index 4 still valid

Remove smaller?
5 < 3 ❌ No

Insert 5

Deque (indices): [4, 5]
Deque (values) : [5, 3]
Max = 5

Result: [3, 3, 5, 5]

➤ i = 6 (value = 6)
Window becomes [5, 3, 6]

Remove expired?
Index 4 is out (6 - 3 = 3) → remove 4

Deque: [5]
Remove smaller:
3 < 6 → remove 5

Insert 6

Deque (indices): [6]
Deque (values) : [6]
Max = 6

Result: [3, 3, 5, 5, 6]

➤ i = 7 (value = 7)
Window becomes [3, 6, 7]

Remove expired?
Index 6 valid

Remove smaller:
6 < 7 → remove 6

Insert 7

Deque (indices): [7]
Deque (values) : [7]
Max = 7

Result: [3, 3, 5, 5, 6, 7]

🎯 Final Answer
[3, 3, 5, 5, 6, 7]
🔥 Visualization Summary (Very Important Insight)
Whenever a bigger number comes:

It removes all smaller elements behind it

Because they can never become maximum

Each element:

Enters deque once

Leaves once

👉 Total complexity = O(n)

If you want, I can next show:

🔁 Same dry run but drawn as a moving window diagram

🧠 How to explain this in interviews confidently

🔥 Harder example using two deques


You said:
🔁 Same dry run but drawn as a moving window diagram

ChatGPT said:
Love this way of learning 🔥
Let’s draw the Sliding Window Maximum as a moving window diagram.

✅ Problem
nums = [1, 3, -1, -3, 5, 3, 6, 7]
k = 3
We use:
👉 Monotonic Decreasing Deque
👉 Stores indices
👉 Front = maximum

🧠 Visualization Legend
[  window  ]   ← current window
DQ: [...]       ← deque values (decreasing order)
MAX → front of deque
🔄 Step-by-Step Moving Window
🪟 Window 1 → indices [0,1,2]
[ 1   3  -1 ]  -3   5   3   6   7
Deque building:

Insert 1

3 removes 1

Insert -1

DQ: [3, -1]
MAX → 3
Result: [3]

🪟 Window 2 → indices [1,2,3]
 1  [ 3  -1  -3 ]  5   3   6   7
3 still inside window

Insert -3 (no removals)

DQ: [3, -1, -3]
MAX → 3
Result: [3, 3]

🪟 Window 3 → indices [2,3,4]
 1   3  [ -1  -3   5 ]  3   6   7
Now 3 goes out of window ❌ remove

Insert 5:

removes -3

removes -1

DQ: [5]
MAX → 5
Result: [3, 3, 5]

🔥 Notice how 5 destroys everything smaller.

🪟 Window 4 → indices [3,4,5]
 1   3  -1  [ -3   5   3 ]  6   7
Insert 3:

5 stays (bigger)

DQ: [5, 3]
MAX → 5
Result: [3, 3, 5, 5]

🪟 Window 5 → indices [4,5,6]
 1   3  -1  -3  [ 5   3   6 ]  7
5 goes out ❌ remove

Insert 6:

removes 3

DQ: [6]
MAX → 6
Result: [3, 3, 5, 5, 6]

🪟 Window 6 → indices [5,6,7]
 1   3  -1  -3   5  [ 3   6   7 ]
Insert 7:

removes 6

DQ: [7]
MAX → 7
Result: [3, 3, 5, 5, 6, 7]

🎯 Final Output
[3, 3, 5, 5, 6, 7]
🔥 What You Should Notice
1️⃣ Window slides one step each time
2️⃣ Expired elements removed from front
3️⃣ Smaller elements removed from back
4️⃣ Big elements dominate the deque
🧠 Big Intuition
Think of the deque like a VIP line:

Bigger numbers kick out smaller ones behind them

Only useful candidates remain

Front is always strongest candidate

If you want, I can now:

🎯 Animate it conceptually with index tracking

🧠 Show common mistakes students make

🔥 Do a two-deque problem (max-min ≤ limit) visualization


You said:
🔥 Harder example using two deques

ChatGPT said:
Perfect 🔥
Now we level up.

We’ll solve a harder sliding window problem using TWO monotonic deques.

✅ Problem
🔹 Longest Subarray with Absolute Difference ≤ Limit
Given:

nums = [8, 2, 4, 7]
limit = 4
Find the length of the longest subarray such that:

max(nums in window) - min(nums in window) ≤ limit
🧠 Why Two Deques?
We need fast access to:

🔺 Maximum → Monotonic Decreasing Deque

🔻 Minimum → Monotonic Increasing Deque

So at any time:

max = maxDeque.front()
min = minDeque.front()
And we check:

max - min <= limit
🔥 Visualization Setup
We maintain:

left = start of window
right = expanding pointer
Two deques:

maxDQ → decreasing (for max)
minDQ → increasing (for min)
🔄 Step-by-Step Dry Run
➤ right = 0 → value = 8
Window:

[8]
Insert into both deques:

maxDQ: [8]
minDQ: [8]
Check:

8 - 8 = 0 ≤ 4 ✅
Length = 1

➤ right = 1 → value = 2
Window:

[8, 2]
Update maxDQ (decreasing):
2 < 8 → just add

maxDQ: [8, 2]
Update minDQ (increasing):
8 > 2 → remove 8

minDQ: [2]
Check:

8 - 2 = 6 ❌ > 4
❗ Invalid window → shrink from left

Remove 8 from window:

left++
Remove 8 from maxDQ:

maxDQ: [2]
Now:

2 - 2 = 0 ≤ 4 ✅
Length = 1

➤ right = 2 → value = 4
Window:

[2, 4]
Update maxDQ:
2 < 4 → remove 2

maxDQ: [4]
Update minDQ:
2 < 4 → keep

minDQ: [2, 4]
Check:

4 - 2 = 2 ≤ 4 ✅
Length = 2

➤ right = 3 → value = 7
Window:

[2, 4, 7]
Update maxDQ:
4 < 7 → remove 4

maxDQ: [7]
Update minDQ:
4 < 7 → keep

minDQ: [2, 4, 7]
Check:

7 - 2 = 5 ❌ > 4
Invalid → shrink window

Shrink 1:
Remove 2 (left moves)

Remove from minDQ:

minDQ: [4, 7]
Now check:

7 - 4 = 3 ≤ 4 ✅
Length = 2

🎯 Final Answer
Longest length = 2
Valid subarrays:

[8]
[2]
[2,4]
[4,7]
🔥 What Just Happened?
At every step:

max = maxDQ.front()
min = minDQ.front()
If:

max - min > limit
We shrink window from left.

🧠 Why Complexity is O(n)?
Each element:

Enters each deque once

Leaves once

Total operations ≤ 2n

👉 O(n) time
👉 O(n) space worst case

🚀 Pattern Recognition
Whenever problem says:

"max - min ≤ something"

Your brain should instantly think:

🔥 Two monotonic deques

If you want next, I can:

Show full C++ template for this exact problem

Draw an even bigger example

Give an interview-level tricky test case 😎




Attach

Search

Study

Create image

Voice
