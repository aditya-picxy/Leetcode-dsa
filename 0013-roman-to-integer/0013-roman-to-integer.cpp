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
        sum+=value[s[s.size()-1]];
        return sum;
    }
};