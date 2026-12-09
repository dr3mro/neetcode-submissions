class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> results = nums;
        for(const auto& item:nums){
            results.push_back(item);
        }
        return results;
    }
};