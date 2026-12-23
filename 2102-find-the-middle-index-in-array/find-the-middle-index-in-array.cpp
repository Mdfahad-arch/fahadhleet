class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int LS = 0;
        int RS = 0;
        int TotalLS= 0;

        for(int i=0;i<nums.size();i++){
            TotalLS += nums[i];
        }
        for(int i=0;i<nums.size();i++){

            RS = TotalLS - LS - nums[i];
            if(LS == RS){
                return i;
            }
            LS += nums[i];
        }
        return -1;
    }
};
