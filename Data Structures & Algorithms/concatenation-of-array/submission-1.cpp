class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        unsigned int newsize = nums.size() *2;
        nums.resize(newsize);
        for(unsigned int i=newsize/2; i< newsize; ++i){
            nums.at(i) = nums.at(i-(newsize/2));
        }
        
        return nums;
    }
};