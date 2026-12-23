class Solution {
  public:
    bool canSplit(vector<int>& arr) {
        // code here
        if(arr.size()<2)return false;
        int i=0,j=arr.size()-1;
        long long sum1 = arr[i];
        long long sum2 = arr[j];
        
        
        while(i+1<j){
            if(sum1<sum2){
                i++;
                sum1+=arr[i];
               
            }
            else{
                j--;
                sum2+=arr[j];
                
            }
            
        }
        return sum1==sum2;
    }
};
