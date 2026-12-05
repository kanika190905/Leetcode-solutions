class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0;
        int n=s.length();
        while(n-i-1>=i ){
            if(s[i]==s[n-i-1]){
                return i;
            }
            i++;
        }
        return -1;
    }
};