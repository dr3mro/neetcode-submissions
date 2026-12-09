class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> results;
        unsigned int size = nums.size() *2;
        unsigned int stride = nums.size();
        results.resize(size);

        unsigned int i = 0;
        for(const auto& item : nums){
            results.at(i) = item;
            results.at(i+stride) = item;
            i++;
        }
        
        return results;
    }
};