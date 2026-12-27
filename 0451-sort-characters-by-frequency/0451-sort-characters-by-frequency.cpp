class Solution {
public:
    string frequencySort(string s) {
        string t;
        unordered_map<char, int> freq;

        for(char c:s){
            freq[c]++;
        }

        vector<pair<char,int>> v;

        for(auto p:freq){
            v.push_back({p.first,p.second});
        }

        sort(v.begin(),v.end(),[](auto a,auto b){
            return a.second>b.second;
        });

        for(auto p:v){
            t+=string(p.second,p.first);
        }
        return t;
    }
};