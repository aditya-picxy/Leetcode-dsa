// Consistency: One character cannot map to multiple characters. Example: a →
// x,then a → y ❌ Uniqueness: Multiple characters cannot map to the same
// character.Example: a → x, then b → x ❌

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int map1[256] = {0};
        int map2[256] = {0};

        if (s.size() != t.size()) {
            return false;
        }
        for (int i = 0; i < s.size(); i++) {
            //Check consistency: one character cannot map to multiple characters.
            if (map1[s[i]] != 0 && map1[s[i]] != t[i]) { 
                //if s[i] is present in map1 and s[i] is not equal to t[i],then that means it contains different character so it fails (basically we are checking for mapping conflict)
                return false;
            }
            //Check uniqueness: multiple characters cannot map to the same character.
            if (map2[t[i]] != 0 && map2[t[i]] != s[i]) { // If t[i] is already mapped and its existing mapping is not equal to s[i], there is a conflict.
                return false;
            }
            map1[s[i]] = t[i];
            map2[t[i]] = s[i];
        }

        return true;
    }
};
//Invalid-condition checking + early termination
// for (int i = 0; i < n; i++) {
//     if (condition_is_invalid) { return false;}
// } return true;
//- Pattern: Invalid-condition checking + Early Termination.
// - Approach: Check for failure conditions instead of searching for success.
// - Consistency: One character cannot map to multiple characters.
// - Uniqueness: Multiple characters cannot map to the same character.
// - Two mapping arrays: map1 (s → t), map2 (t → s).
// - Character indexing: Characters can be used as array indices because of ASCII values.
// - Early termination: Return false immediately when a mapping conflict occurs.
// - Default success: If no conflict is found after the loop, return true.