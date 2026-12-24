class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int size = nums.size()/3;
        map <int, int> hashmap;
        for (int i:nums){
            hashmap[i]++;
        }

        vector <int> res;
        for (auto mp: hashmap){
            if (mp.second>size)
                res.push_back(mp.first);
        }
        return res;
    }
};