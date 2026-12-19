class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        for(string& word: words){
            if(word.size()>s.size()-i)return false;
            for(char& ch:word){
                if(ch!=s[i]) return false;
                i++;
            }
            if(i==s.size()) return true;
        }
        return false;
    }
};