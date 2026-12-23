class Solution {
  public:
    int maxEvenOdd(vector<int>& arr) {
        // code here
        int curr = 1;
        int res = 1;
        
        int n = arr.size();
        for(int i = 1;i<n;i++){
           if((arr[i]%2==0 && arr[i-1]%2!=0)||(arr[i]%2!=0 && arr[i-1]%2==0)){
               curr++;
               res = max(res,curr);
           } 
           else{
               curr=1;
           }
        }
        return res;
    }
};