class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> m;
        for(int i=0; i<nums.size(); i++) {
            m[nums[i]] = i;
        }

        for(int i=0; i<operations.size(); i++) {
            int n1 = operations[i][0];
            int n2 = operations[i][1];
            
            int idx = m[n1];
            nums[idx] = n2;

            m[n2] = idx;
            m.erase(n1);
        }
        return nums;
    }
};