class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        size_t size = nums.size();
        vector<int> results(size*2);
        //results.resize(size);
        for(size_t i =0;i< nums.size();++i){
            results[i] =nums[i];
            results[i+ size] = nums[i];
        }
        return results;
    }
};