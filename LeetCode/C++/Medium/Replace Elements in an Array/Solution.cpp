class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
            for(int j=0;j<operations.size();j++){

                for(int i=0;i<nums.size();i++){

                    if(operations[j][0]==nums[i]){
                        nums[i]=operations[j][1];
                    }
                }
                
            }
            return nums;
        
    }
};