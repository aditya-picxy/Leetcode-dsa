class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string s;
        char prefix;
        for (int i = 0; i < strs[0].length(); i++) { // to traverse first string
            prefix = strs[0][i];
            for (int j = 1; j < strs.size();
                 j++) { // to traverse strings in vector string
                if (strs[j].size() <= i ||
                    prefix !=
                        strs[j][i]) { // if iterator exceeds string length(out
                                      // of bound) meaning the string is too
                                      // short to compare,or prefix is not equal
                                      // then its false
                    return s;
                }
            }
            s += prefix;
        }
        return s;
    }
};
//- Pattern: Vertical Scanning.
// - Outer loop: Traverses characters of the first string.
// - Inner loop: Compares the same character position across all strings.
// - Boundary check: i >= strs[j].size() prevents out-of-bounds access.
// - Mismatch check: prefix != strs[j][i].
// - Early termination: Return the prefix when a mismatch occurs.
// - Appending: Append only after all strings match.
// - Edge case: Handle an empty vector before accessing strs[0].
// Time complexity: \(O(N \times L)\), where N is the number of strings and L is
// the length of the first string (worst case).

// Space complexity: \(O(L)\) for the resulting prefix.