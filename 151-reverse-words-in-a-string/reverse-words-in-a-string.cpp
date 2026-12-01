class Solution {
public:
    string reverseWords(string s) {
        vector<string> words;
        for (int i=0; i<s.length(); i++){
            string word = "";
            bool add = false;
            while(i<s.length()&& s[i]==' '){
                i++;
            }
            while(i<s.length()&& s[i]!=' '){
                word +=s[i++];
                add = true;
            }
            if (add)
                words.push_back(word);
        }
        string res = "";
        for (int i=words.size()-1; i>=0; i--){
            res += words[i];
            if (i>0)
                res += ' ';
        }
        return res;
    }
};