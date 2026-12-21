class Solution {
public:
    bool rotateString(string s, string goal) {

        if (s.size() != goal.size()) {
            return false;
        }

        int n = s.size();

        for (int i = 0; i < n; i++) {
            if (s == goal) return true;

            // Rotate s by one position
            s = s.substr(1) + s[0]; //bcde+a,cdea+b,deab+c then comparing it whether it matches with goal or not 
            
        }

        return false;
    }
};
//o(n^2)because each rotation creates a new string and comparison takes up to (O(n)).