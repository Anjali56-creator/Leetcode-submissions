class Solution {
public:
    int countAsterisks(string s) {
        int cnt=0;
        bool flag=false;
        for(char c : s){
            if(c=='|'){
                flag = !flag;
            }
            if(flag==false && c=='*') cnt++;
        }
        return cnt;
    }
};