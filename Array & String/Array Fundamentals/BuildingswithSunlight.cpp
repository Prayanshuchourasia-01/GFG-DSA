class Solution {
  public:
    int visibleBuildings(vector<int>& arr) {
        // code here
        int res = 0;
        
        int max_height=arr[0];
        for(int i = 0;i<arr.size();i++){
           
            if (arr[i]>=max_height) {
                res++;
                max_height = arr[i];
            }
        }
        return res;
    }
};