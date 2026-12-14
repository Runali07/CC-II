class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_set<string>ban;
        for(string word:banned){
            ban.insert(word);
        }
        unordered_map<string,int>mp;
        string word="";
        for(int i=0;i<=paragraph.size();i++){
          char ch=(i<paragraph.size())? paragraph[i] :' ';
          if(isalpha(ch)){
            word+=tolower(ch);
          }
          else{
            if(word!="" && ban.find(word)==ban.end()){
                mp[word]++;
            }
            word="";
          }
        }
        string ans=" ";
        int maxi=0;
        for(auto it:mp){
            if(it.second>maxi){
                maxi=it.second;
                ans=it.first;
            }
        }
        return ans;
    }
};