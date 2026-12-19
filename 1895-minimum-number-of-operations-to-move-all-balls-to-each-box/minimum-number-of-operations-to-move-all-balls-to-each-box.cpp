class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n = boxes.size();
        vector<int> ans (n);
        for(int i=0; i<n; i++) {
            int diff = 0;
            for(int j=0; j<n; j++) {
                if(boxes[j]=='1') {
                    diff += abs(i-j);
                }
            }
            ans[i] = diff;
        }
        return ans;
    }
};