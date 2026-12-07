class Solution {
  public:
    void removeCharacter(string &s, char c) {
        s = solve(s,0,c);
    }
    
    string solve(string& s, int idx, char c){
        if(idx == s.length()) return "";
        
        if(s[idx] == c) return solve(s, idx+1, c);
        
        return s[idx]+solve(s, idx+1, c);
    }
    
    
    
    
};