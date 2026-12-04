class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        for(int i=0;i<n;i++){
            int x=n-i-1;
            if(s[i]==s[x]){
                return i;
            }
        }
        return -1;
    }
};