class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        int l = 0 , r = n - 1 ;
        while(l < r){
            while(l < n){
                if(!isalnum(s[l])) l++;
                else break ;
            }
            while(r > 0){
                if(!isalnum(s[r])) r--;
                else break ;
            }
            if(l>=r)break ;
            char x = tolower(s[l]);
            char y = tolower(s[r]);
            cout<<s[l]<<" ";
            if(x != y) return false ;
            l++,r--;
        }
        return true ;
    }
};
