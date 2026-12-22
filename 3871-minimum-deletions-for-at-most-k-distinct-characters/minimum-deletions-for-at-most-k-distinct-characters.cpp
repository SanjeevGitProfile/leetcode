class Solution {
public:
    int minDeletion(string s, int k) {
        vector <int> count(26, 0);
        int unique = 0;

        for (int i=0; i<s.length(); i++){
            count[ s[i]-'a']++;
            if (count[s[i]-'a']==1)
                unique++;
        }
        sort(count.begin(), count.end());

        int del = 0,i=0;
        while(unique>k){
            del += count[i];
            if (count[i]>0)
                unique--;
            i++;
        }
        return del;
    }
};