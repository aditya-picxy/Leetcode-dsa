class Solution {
public:
    string longestPalindrome(string s) {
        int left = 0, right = 0;
        int maxLen = 0;
        int start = 0;

        for (int j = 0; j < s.size(); j++) {
            // odd center
            left = j;
            right = j;
            while (left >= 0 && right < s.size() && s[left] == s[right]) {
                int len = right - left + 1;
                if(maxLen<len){
                    maxLen=len;
                    start=left;
                }
                left--;
                right++;
            }

            // even center
            left = j;
            right = j + 1;
            while (left >= 0 && right < s.size() && s[left] == s[right]) {
                int len = right - left + 1;
                if(maxLen<len){
                    maxLen=len;
                    start=left;
                }
                left--;
                right++;
            }
        }
        return s.substr(start, maxLen);
    }
};

// Important: We need a substring, not a subsequence.