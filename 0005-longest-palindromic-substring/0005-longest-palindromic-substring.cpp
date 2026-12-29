class Solution {
public:
    string longestPalindrome(string s) {
        int left = 0, right = 0;
        int maxLen = 0;
        int start = 0;

        for (int j = 0; j < s.size(); j++) {
            // Check BOTH odd and even centres at every index.
            // Do not use j % 2 to decide the palindrome type.
            // Odd centre: one middle character (j, j).
            left = j;
            right = j;
            while (left >= 0 && right < s.size() && s[left] == s[right]) {
                // left and right are inclusive indices, NOT lengths.
                // Length = ending index - starting index + 1.
                int len = right - left + 1;
                // Update only if the current palindrome is longer.
                // Save the starting index and length BEFORE moving pointers.
                if (maxLen < len) {
                    maxLen = len;
                    start = left;
                }
                // Expand outwards to check a bigger palindrome.
                left--;
                right++;
            }

            // Even centre: two middle characters (j, j+1).
            left = j;
            right = j + 1;
            while (left >= 0 && right < s.size() && s[left] == s[right]) {
                int len = right - left + 1;
                if (maxLen < len) {
                    maxLen =
                        len; // Length of the longest palindrome found so far
                    start = left; // we store that starting index of the biggest
                                  // length of palindrome,not the index which is
                                  // lowest cause sometimes start = lowest index
                                  // might give us smaller length palindrome
                }
                left--;
                right++;
            }
        }
        // substr(start, maxLen) takes a starting INDEX and a CHARACTER COUNT.
        // maxLen is not the ending inde
        return s.substr(start, maxLen);
    }
};

// Important: We need a substring, not a subsequence.
// Substring = continuous characters; subsequence need not be continuous.


// # Longest Palindromic Substring — LeetCode 5

// - **Problem:** Find the longest continuous substring that reads the same forwards and backwards.

// - **Pattern:** Expand Around Center (Two Pointers).

// - **Approach:**
//   - Consider every index as a possible palindrome centre.
//   - Check odd-length palindrome using `left = j`, `right = j`.
//   - Check even-length palindrome using `left = j`, `right = j + 1`.
//   - Expand outwards while characters match and indices remain valid.
//   - Update `start` and `maxLen` only when a longer palindrome is found.
//   - Return `s.substr(start, maxLen)`.

// - **Key techniques:**
//   - Two pointers: `left` and `right`.
//   - Two `while` loops: one for odd centres, one for even centres.
//   - Boundary checks: `left >= 0` and `right < s.size()`.
//   - Substring extraction: `s.substr(start, maxLen)`.

// - **Key observation:**
//   - Every palindrome has a centre.
//   - Odd palindromes have one centre character (`aba`).
//   - Even palindromes have two centre characters (`abba`).
//   - Expand from the centre instead of checking every possible substring.
//   - For inclusive indices: `length = right - left + 1`.
//   - `right` is an index, not a length.
//   - Save the best starting index and length before moving the pointers.

// - **Complexity:**
//   - Time: `O(n²)` — each of the `n` centres can expand up to `O(n)` characters.
//   - Auxiliary space: `O(1)` — only a fixed number of variables are used.