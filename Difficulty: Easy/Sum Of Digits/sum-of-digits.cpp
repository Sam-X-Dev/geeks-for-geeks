class Solution {
  public:
    int sumOfDigits(int n) {
        if(n==0) return 0;
        int x = n%10;
        return x+sumOfDigits(n/10);
    }
};