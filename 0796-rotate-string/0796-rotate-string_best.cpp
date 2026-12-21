class Solution {
public:
    bool rotateString(string s, string goal) {
        int x = 0;
        if (s.size() != goal.size()) {
            return false;
        }
        s=s+s;//abcdeabcde ,now rotated strings are always substring of new s;
        // if(s.find(goal) == string::npos){
        //     return false;
        // }
        // else {return true;}
        return s.find(goal) != string::npos;
    }
};
// - Pattern: String concatenation + substring search.
// - Key observation: Every rotation of a string exists as a substring in s + s.
// - Length check: Rotation doesn't change string length.
// - find(): Returns the starting index if found; otherwise returns string::npos.
// - C++ pitfall: if(s.find(goal)) is incorrect because index 0 evaluates to false.
// - Correct check: s.find(goal) != string::npos.
// - Simplification: Return the boolean condition directly instead of using unnecessary if-else.
