class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n = nums.size();
        int xorresult = 0;

        for(int i =0  ; i<n ; i++){
            xorresult = xorresult ^ nums[i];
        }

        return xorresult;
    }
};