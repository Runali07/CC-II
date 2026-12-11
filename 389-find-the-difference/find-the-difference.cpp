class Solution {
public:
    char findTheDifference(string s, string t) {
       int n=s.size();
       int m=t.size();
       char ans=0;
       for(int i=0;i<n;i++){
        ans^=s[i];
       } 
       for(int j=0;j<m;j++){
            ans^=t[j];
        }
       return ans;
    }
};