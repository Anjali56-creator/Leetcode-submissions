class Solution {
public:
    int secondHighest(string s) {
        vector<int>digit;
        for(char ch : s){
            if(ch>='0' && ch<='9') digit.push_back(ch-'0');
        }
        sort(digit.begin(),digit.end());
        digit.erase(unique(digit.begin(),digit.end()),digit.end());//new thing
        if(digit.size()<2) return -1;
        return digit[digit.size()-2];
    }
};