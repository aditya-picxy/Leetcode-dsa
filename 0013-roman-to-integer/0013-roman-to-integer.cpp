class Solution {
public:
    int romanToInt(string s) {
        int value[256]={0};
        value['I']=1;
        value['V']=5;
        value['X']=10;
        value['L']=50;
        value['C']=100;
        value['D']=500;
        value['M']=1000;

        int sum=0;
        for(int i=0;i<s.size()-1;i++){//compares till s[2nd last] and s[last] || it is to avoid out of bound when s[last] compares with s[last+1];
            if(value[s[i]]<value[s[i+1]]){
                sum=sum-value[s[i]];
            }
            else if(value[s[i]]>=value[s[i+1]]){
                sum=sum+value[s[i]];
            }
        }
        return sum+=value[s[s.size()-1]];
    }
};

// Pattern: Greedy + Character-to-value mapping (Lookup table)

// Approach:
// 1. Map each Roman character to its numerical value using an array.
// 2. Traverse the string and compare current character with the next character.
// 3. If current value < next value, subtract current value.
// 4. Otherwise, add current value.
// 5. Add the last character separately.

// Important:
// - Use value[s[i]] to access the numerical value of a character.
// - Use value[s[s.size()-1]] to access the last character's value.
// - Loop till s.size()-1 to avoid out-of-bounds access.

// Complexity:
// Time: O(N) - Single traversal.
// Space: O(1) - Fixed-size lookup array.

// Mistakes / Learning:
// - Initially considered vector<pair<char,int>>, but a lookup array is simpler.
// - Don't confuse s.size()-1 (last index) with s[s.size()-1] (last character).
// - Handle equal adjacent values using the addition case.