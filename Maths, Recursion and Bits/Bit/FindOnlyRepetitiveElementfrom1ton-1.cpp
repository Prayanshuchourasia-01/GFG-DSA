// Find Only Repetitive Element from 1 to n-1

class Solution {
  public:
    int findDuplicate(vector<int>& arr) {
        // code here
        int n = arr.size();
        int ans = 0;
        for(int i = 0;i<n;i++){
            ans^=arr[i];
        }
        for(int i =1;i<n;i++){
            ans^=i;
        }
        return ans;
    }
};
