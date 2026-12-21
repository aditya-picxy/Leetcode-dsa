class Solution {
public:
    bool isAnagram(string s, string t) {
        
        if(s.size()!=t.size()){
            return false;
        }
        int freq[26]={0};
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
            freq[t[i]-'a']--;
        }
        for(int i=0;i<26;i++){
            if(freq[i]!=0){ return false;}
        }
        return true;
    }
};

//- Initial approach: Check whether every character of t exists in s using find().
// - Where I got stuck: find() checks existence, not frequency. It can repeatedly match the same occurrence.
// eg "aab"	"abb"	my code:-true	answer :-false
// - Observation that unlocked it: Anagrams contain identical characters with identical frequencies.
// - Pattern: Frequency Counting / Hashing.
// - Approach:
//   1. Check equal lengths.
//   2. Create a frequency array of size 26.
//   3. Increment counts for s.
//   4. Decrement counts for t.
//   5. Check whether all counts are zero.
// - Time complexity: \(O(n)\).
// - Space complexity: \(O(1)\), because the array always has 26 elements.

// 5