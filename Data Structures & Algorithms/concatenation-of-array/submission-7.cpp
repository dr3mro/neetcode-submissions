class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> results = nums;
        for(const auto& item:nums){
            results.emplace_back(item);
        }
        return results;
    }
};