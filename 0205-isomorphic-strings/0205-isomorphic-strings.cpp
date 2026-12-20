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
            if (map1[s[i]] != 0 && map1[s[i]] != t[i]) { //if s[i] is present in map1 and s[i] is not equal to t[i],then that means it contains different character so it fails
                return false;
            }
            if (map2[t[i]] != 0 && map2[t[i]] != s[i]) { ////if t[i] is present in map2 and t[i] is not equal to t[i] 
                return false;
            }
            map1[s[i]] = t[i];
            map2[t[i]] = s[i];
        }

        return true;
    }
};
