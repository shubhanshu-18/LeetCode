class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxx=INT_MIN,prof=1,prob=1;
        for(int i=0;i<nums.size();i++){
            if(prof==0) prof=1;if(prob==0) prob=1;
            prof*=nums[i];
            prob*=nums[nums.size()-i-1];
            maxx=max(max(prof,prob),maxx);
        }
        return maxx;
    }
};