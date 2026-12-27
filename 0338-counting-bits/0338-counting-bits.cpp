class Solution {
public:
    vector<int> countBits(int n) {
      
      vector<int> ans;
      for(int i=0;i<=n;i++){
        int one=0;
        int x=i;
        while (x!=0){
            one=one+(x&1);
            x=x>>1;
        }
        ans.push_back(one); 
        } 
        return ans;
    }
};