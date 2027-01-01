class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cnt=0,cnt1=0;
        int el,ell;
        for(int i=0;i<nums.size();i++){
            if(cnt==0&&nums[i]!=ell){
                cnt=1;
                el=nums[i];
            }
            else if(cnt1==0&&nums[i] !=el){
                cnt1=1;
                ell=nums[i];
            }
            else if (nums[i]==el){
                cnt++;
            }
            else if(nums[i]==ell){
                cnt1++;
            }
            else {
                cnt--;
                cnt1--;}
        }
        int cnt2=0,cnt3=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==el) cnt2++;
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]==ell) cnt3++;
        }
        vector<int> ans;
        if (cnt2> nums.size()/ 3) ans.push_back(el);
        if (cnt3>nums.size()/ 3) ans.push_back(ell);
        return ans;
    }
};