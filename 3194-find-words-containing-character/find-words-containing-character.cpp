class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int> res;
        for(int i=0; i<words.size(); i++) {
            string s = words[i];
            int l = 0;
            int n = s.size();
            int h = n-1;
            while(l<=h) {
                if(s[l]==x || s[h]==x) {
                    res.push_back(i);
                    break;
                }
                l++;
                h--;
            }
        }
        return res;
    }
};