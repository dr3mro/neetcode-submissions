class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        unsigned int size = nums.size();
        nums.resize(size*2);
        for(unsigned int i=size; i< size*2; ++i){
            nums.at(i) = nums.at(i-size);
        }
        
        return nums;
    }
};