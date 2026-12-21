class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string res = "";
        for (int i=0; i<words.size(); i++){
            res += words[i];
            if (s.compare(res) == 0)
                return true;
        }
        return false;
    }
};