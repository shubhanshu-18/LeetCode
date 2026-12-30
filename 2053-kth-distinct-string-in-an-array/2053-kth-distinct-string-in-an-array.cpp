class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector <int>hash(arr.size(),0);
        for(int i=0;i<arr.size();i++){
            int cnt=0;
            for(int j=0;j<arr.size();j++){
                if(arr[i]==arr[j]){
                    cnt++;
                }
            }
        
            if(cnt==1){
                k--;
                if(k==0) return arr[i];
            }}
        return "";
    }
};