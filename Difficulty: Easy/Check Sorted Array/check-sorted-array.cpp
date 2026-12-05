class Solution {
  public:
    bool isSorted(vector<int>& arr) {
        int n = arr.size();
        int first; 
        int next;
        if (n <= 1) return true;
        return solve(arr,first = 0,next = 1,n);
    }
    
    bool solve(vector<int>& arr,int first,int next,int n){
        if(next == n-1 ) return true;
        if(arr[first]>arr[next]) return false;
        return solve(arr,first+1,next+1,n);
    }
};