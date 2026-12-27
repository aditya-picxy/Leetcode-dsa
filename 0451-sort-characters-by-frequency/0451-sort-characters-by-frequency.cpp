class Solution {
public:
    string frequencySort(string s) {
        string t;
        unordered_map<char, int> freq; // 1. Count frequency of each character

        for(char c:s){
            freq[c]++;
        }
        // 2. Store character and frequency in vector of pairs
        vector<pair<char,int>> v;

        for(auto p:freq){
            v.push_back({p.first,p.second});
        }
        // 3. Sort by descending frequency
        sort(v.begin(),v.end(),[](auto a,auto b){//lambda function
            return a.second>b.second;
        });

        for(auto p:v){
            t+=string(p.second,p.first);//string(number_of_repetitions, character);
        }
        return t;
    }
};