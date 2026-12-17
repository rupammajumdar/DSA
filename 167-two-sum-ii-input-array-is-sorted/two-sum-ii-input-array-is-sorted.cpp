class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        if (numbers.size()==2){
            return {1,2};
        }

        int init =0;
        int end = numbers.size()-1;
        while(init!=end){if(numbers[init]+numbers[end]>target){
            end=end-1;
        }
        else if(numbers[init]+numbers[end]<target){
            init=init+1;
        }
        else {
            return {init+1,end+1};
        }}
        
    return {};
    }
    
};