class Solution {
  public:
    void rotateArr(vector<int>& arr, int d) {
      int length = arr.size();
      if(length<=1)return;
      
        d%=length;
      if(d==0)return;
        reverse(arr.begin(),arr.begin()+d);
        reverse(arr.begin()+d,arr.end());
        reverse(arr.begin(),arr.end());
    }
};