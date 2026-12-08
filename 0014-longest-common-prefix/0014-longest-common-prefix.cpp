class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";

        for (int i = 0; i < strs[0].length(); i++) {

            char prefix = strs[0][i];
            bool match = true;

            for (int j = 1; j < strs.size(); j++) {

                if (i >= strs[j].length() || prefix != strs[j][i]) {//if index>length -> meaning the string is too short to compare,or prefix is not equal then its false
                    match = false;
                    break;
                }
            }
            //j loop ends
            if (!match) break;//when match is not true then break

            ans += prefix;
        }

        return ans;
    }
};

//pattern : vertical scanning