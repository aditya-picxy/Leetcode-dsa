class Solution {
public:
    bool rotateString(string s, string goal) {
        int x = 0;
        if (s.size() != goal.size()) {
            return false;
        }
        s=s+s;//abcdeabcde ,now rotated strings are always substring of new s;
        if(s.find(goal) == string::npos){
            return false;
        }
        else {return true;}
    }
};