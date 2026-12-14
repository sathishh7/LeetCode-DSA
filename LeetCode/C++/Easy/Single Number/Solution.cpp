class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int m=3*(10)^4;
        vector<int> hash(m,0);
        for(int i=0;i<nums.size();i++){
            hash[nums[i]]++;
        }
        for(int j=0;j<hash.size();j++){
            if(hash[j]==1){
                return j;
            }
        }
        return 0;
    }
        
};